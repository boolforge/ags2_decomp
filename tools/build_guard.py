"""Fail closed when a requested engine build produced no object files."""


def require_built_objects(object_paths, build_log=""):
    objects = list(object_paths or [])
    if objects:
        return objects
    tail = "\\n".join(str(build_log or "").splitlines()[-40:])
    detail = "build produced zero object files"
    if tail:
        detail += "; last build diagnostics:\\n" + tail
    raise RuntimeError(detail)
