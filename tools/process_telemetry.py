#!/usr/bin/env python3
"""Opt-in sampling of a subprocess and its descendants using the native C++ sampler."""
from __future__ import annotations

import os
import threading
import time

try:
    from tools.native_tools import native
except ModuleNotFoundError:
    from native_tools import native


def profiling_enabled() -> bool:
    return os.environ.get("AGS2_PROFILE", "").strip().lower() in {"1", "true", "yes", "on"}


class ProcessTreeMonitor:
    """Sample Linux /proc process trees without changing child launch semantics.

    CPU is accumulated as the maximum observed ticks per PID; RSS is the maximum
    sampled sum across currently observed descendants. Very short-lived children
    between samples may be missed, so these metrics are explicitly sampled.
    """

    def __init__(self, root_pid: int, interval_seconds: float = 0.05):
        if root_pid <= 0 or interval_seconds <= 0:
            raise ValueError("root_pid and interval_seconds must be positive")
        self.root_pid = root_pid
        self.interval_seconds = interval_seconds
        self._stop = threading.Event()
        self._thread = threading.Thread(target=self._sample_loop, name="ags-proc-sampler", daemon=True)
        self._lock = threading.Lock()
        self._per_pid: dict[int, tuple[int, int]] = {}
        self._peak_rss_bytes = 0
        self._peak_process_count = 0
        self._sample_count = 0
        self._started_ns = self._monotonic_ns()
        self._finished = False
        self._ticks_per_second = int(os.sysconf("SC_CLK_TCK"))

    @staticmethod
    def _monotonic_ns() -> int:
        try:
            return int(native.monotonic_clock()["monotonic_ns"])
        except Exception:
            return time.monotonic_ns()

    def start(self) -> "ProcessTreeMonitor":
        try:
            self._thread.start()
        except RuntimeError:
            pass
        try:
            self._sample_once()
        except Exception:
            # Telemetry failures must never fail or interrupt the analysed process.
            pass
        return self

    def _sample_once(self) -> None:
        rows = native.process_tree_sample(self.root_pid)
        if not rows:
            return
        rss = 0
        with self._lock:
            self._sample_count += 1
            self._peak_process_count = max(self._peak_process_count, len(rows))
            for row in rows:
                pid = int(row["pid"])
                user = int(row["user_ticks"])
                system = int(row["system_ticks"])
                previous = self._per_pid.get(pid, (0, 0))
                self._per_pid[pid] = (max(previous[0], user), max(previous[1], system))
                rss += int(row["rss_bytes"])
            self._peak_rss_bytes = max(self._peak_rss_bytes, rss)

    def _sample_loop(self) -> None:
        while not self._stop.wait(self.interval_seconds):
            try:
                self._sample_once()
            except Exception:
                # Profiling is observational and must never fail the analysed command.
                continue

    def stop(self) -> dict:
        if self._finished:
            return self.metrics()
        self._stop.set()
        if self._thread.is_alive():
            self._thread.join(timeout=max(1.0, self.interval_seconds * 4))
        try:
            self._sample_once()
        except Exception:
            pass
        self._finished = True
        return self.metrics()

    def metrics(self) -> dict:
        with self._lock:
            user_ticks = sum(value[0] for value in self._per_pid.values())
            system_ticks = sum(value[1] for value in self._per_pid.values())
            return {
                "available": self._sample_count > 0,
                "sampling": True,
                "sample_interval_ms": round(self.interval_seconds * 1000, 3),
                "sample_count": self._sample_count,
                "peak_process_count": self._peak_process_count if self._sample_count else None,
                "peak_rss_bytes": self._peak_rss_bytes if self._sample_count else None,
                "cpu_user_seconds": user_ticks / self._ticks_per_second if self._sample_count else None,
                "cpu_system_seconds": system_ticks / self._ticks_per_second if self._sample_count else None,
                "elapsed_monotonic_ns": self._monotonic_ns() - self._started_ns,
                "cpu_accounting": "maximum observed ticks per PID; short-lived unsampled processes may be absent",
                "rss_accounting": "maximum sampled sum across observed process tree",
            }
