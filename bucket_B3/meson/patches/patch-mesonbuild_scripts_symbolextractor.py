--- mesonbuild/scripts/symbolextractor.py.orig	2026-12-21 19:24:51 UTC
+++ mesonbuild/scripts/symbolextractor.py
@@ -309,6 +309,8 @@ def gen_symbols(options: Arguments) -> N
         openbsd_syms(options.libfilename, options.outfilename)
     elif mesonlib.is_freebsd():
         freebsd_syms(options.libfilename, options.outfilename)
+    elif mesonlib.is_dragonflybsd():
+        freebsd_syms(options.libfilename, options.outfilename)
     elif mesonlib.is_netbsd():
         freebsd_syms(options.libfilename, options.outfilename)
     elif mesonlib.is_windows():
