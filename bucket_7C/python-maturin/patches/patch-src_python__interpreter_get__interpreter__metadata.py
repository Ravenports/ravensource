--- src/python_interpreter/get_interpreter_metadata.py.orig	2006-07-24 01:21:28 UTC
+++ src/python_interpreter/get_interpreter_metadata.py
@@ -19,6 +19,13 @@ if platform.python_implementation() == "
 else:
     ext_suffix = sysconfig.get_config_var("EXT_SUFFIX")
 
+if platform.system() == "MidnightBSD":
+    myplatform = "freebsd-13.4-RELEASE-amd64"
+    mysystem = "freebsd"
+else:
+    myplatform = sysconfig.get_platform()
+    mysystem = platform.system().lower()
+
 metadata = {
     # sys.implementation.name can differ from platform.python_implementation(), for example
     # Pyston has sys.implementation.name == "pyston" while platform.python_implementation() == cpython
@@ -32,11 +39,11 @@ metadata = {
     "ext_suffix": ext_suffix,
     "soabi": sysconfig.get_config_var("SOABI") or None,
     "soabi_platform": sysconfig.get_config_var("SOABI_PLATFORM") or None,
-    "platform": sysconfig.get_platform(),
+    "platform": myplatform,
     # Directory containing libpython, used when the target requires linking it (e.g. iOS, Android, AIX, Cygwin)
     "libdir": sysconfig.get_config_var("LIBDIR") or None,
     # This one isn't technically necessary, but still very useful for sanity checks
-    "system": platform.system().lower(),
+    "system": mysystem,
     # Used during native discovery to reject mismatched 32-bit/64-bit interpreters
     "pointer_width": struct.calcsize("P") * 8,
     "gil_disabled": sysconfig.get_config_var("Py_GIL_DISABLED") == 1,
