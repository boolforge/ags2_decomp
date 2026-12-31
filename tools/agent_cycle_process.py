"""Hard-timeout execution for one synchronous agent improvement cycle."""
from __future__ import annotations

import math
import multiprocessing
import os
import signal
from multiprocessing.connection import Connection
from typing import Callable


def _invoke_cycle(sender: Connection, cycle: Callable, spec: dict,
                  previous: dict, number: int) -> None:
    # Isolate the callback and its descendants in a killable process group.
    if os.name == "posix":
        try:
            os.setsid()
        except OSError:
            pass
    try:
        sender.send(("ok", cycle(spec, previous, number)))
    except BaseException as exc:
        sender.send(("error", type(exc).__name__, str(exc)[:1000]))
    finally:
        sender.close()


def _stop_process_tree(process: multiprocessing.Process) -> None:
    if process.pid is None or not process.is_alive():
        return
    if os.name == "posix":
        try:
            os.killpg(process.pid, signal.SIGTERM)
        except ProcessLookupError:
            pass
        process.join(timeout=0.25)
        if process.is_alive():
            try:
                os.killpg(process.pid, signal.SIGKILL)
            except ProcessLookupError:
                process.kill()
    else:
        process.terminate()
    process.join(timeout=1)
    if process.is_alive():
        process.kill()
        process.join(timeout=1)


def run_cycle_with_timeout(cycle: Callable, spec: dict, previous: dict,
                           number: int, timeout_seconds: float) -> dict:
    """Run a cycle in a killable child process and return its object result.

    POSIX fork preserves the existing callable contract, including local
    closures, without requiring picklable callbacks. A timeout terminates and
    reaps the cycle process (and its process-group descendants) before the
    caller schedules a retry. The callback must treat external side effects as
    non-transactional; only its returned checkpoint is committed by the parent.
    """
    if (isinstance(timeout_seconds, bool)
            or not isinstance(timeout_seconds, (int, float))
            or not math.isfinite(timeout_seconds) or timeout_seconds <= 0):
        raise ValueError("timeout_seconds must be a finite positive number")
    if os.name != "posix" or "fork" not in multiprocessing.get_all_start_methods():
        raise RuntimeError("hard cycle timeouts require POSIX multiprocessing fork")

    context = multiprocessing.get_context("fork")
    receiver, sender = context.Pipe(duplex=False)
    process = context.Process(
        target=_invoke_cycle,
        args=(sender, cycle, spec, previous, number),
        name="ags-agent-cycle",
    )
    try:
        process.start()
        sender.close()
        if not receiver.poll(float(timeout_seconds)):
            _stop_process_tree(process)
            raise TimeoutError(
                f"cycle {number} exceeded its {timeout_seconds:g}s hard timeout"
            )
        try:
            message = receiver.recv()
        except EOFError as exc:
            process.join(timeout=1)
            raise RuntimeError(
                f"cycle worker exited without a result (exit={process.exitcode})"
            ) from exc
        process.join(timeout=1)
        if process.is_alive():
            _stop_process_tree(process)
        if message[0] == "error":
            raise RuntimeError(f"cycle raised {message[1]}: {message[2]}")
        if message[0] != "ok" or not isinstance(message[1], dict):
            raise ValueError("cycle must return an object")
        return message[1]
    finally:
        receiver.close()
        try:
            sender.close()
        except OSError:
            pass
        if process.pid is not None and process.is_alive():
            _stop_process_tree(process)
        if process.pid is not None:
            process.join(timeout=1)
