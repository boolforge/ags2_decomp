#!/usr/bin/env python3
"""Compare the native section-map kernel with its Python reference."""
from __future__ import annotations

import argparse
import json
import random
import statistics
import time

from tools import native_accel
from tools.sweep import _infer_exact_section_data_offset_map_python


def timed(callable_, repeats: int) -> tuple[float, object]:
    samples = []
    result = None
    for _ in range(repeats):
        start = time.perf_counter()
        result = callable_()
        samples.append(time.perf_counter() - start)
    return statistics.median(samples), result


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--size", type=int, default=262144)
    parser.add_argument("--repeat", type=int, default=3)
    args = parser.parse_args()
    if args.size < 4096 or args.repeat < 1:
        parser.error("--size must be >=4096 and --repeat must be positive")
    if not native_accel.native_available():
        parser.error("native accelerator is not built or AGS_NATIVE_ACCEL_LIBRARY is unset")

    rng = random.Random(0xA65)
    object_data = rng.randbytes(args.size)
    target_data = b"\xf3" * 40 + object_data + b"\xf4" * 29
    relocations = tuple(range(13, args.size, 997))
    options = dict(
        object_relocation_offsets=relocations,
        window_sizes=(12, 16, 24, 64),
        stride=4,
        min_anchors=4,
    )
    python_time, expected = timed(
        lambda: _infer_exact_section_data_offset_map_python(
            object_data, target_data, **options
        ),
        args.repeat,
    )
    native_time, actual = timed(
        lambda: native_accel.infer_exact_section_data_offset_map(
            object_data, target_data, **options
        ),
        args.repeat,
    )
    if actual != expected:
        raise SystemExit("native output differs from Python reference")
    if not actual[0] or int(actual[1].get("anchor_count", 0)) < args.repeat:
        raise SystemExit("benchmark fixture produced no usable section-map anchors")
    print(json.dumps({
        "size_bytes": args.size,
        "repeat": args.repeat,
        "python_median_seconds": round(python_time, 6),
        "native_median_seconds": round(native_time, 6),
        "speedup": round(python_time / native_time, 3) if native_time else None,
        "mapping_offsets": len(actual[0]),
        "anchors": actual[1]["anchor_count"],
        "parity": True,
    }, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
