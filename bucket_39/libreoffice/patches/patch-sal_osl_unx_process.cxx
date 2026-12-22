--- sal/osl/unx/process.cxx.orig	2026-12-16 22:00:48 UTC
+++ sal/osl/unx/process.cxx
@@ -43,6 +43,7 @@
 
 #if defined(FREEBSD) || defined(NETBSD) || defined(DRAGONFLY)
 #include <machine/param.h>
+#include <signal.h>  // for kill()
 #endif
 
 #if defined(IOS) || defined(FREEBSD)
