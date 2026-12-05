--- ipc/chromium/src/base/platform_thread_posix.cc.orig	2026-11-18 22:06:18 UTC
+++ ipc/chromium/src/base/platform_thread_posix.cc
@@ -14,6 +14,8 @@
 #elif defined(XP_LINUX)
 #  include <sys/syscall.h>
 #  include <sys/prctl.h>
+#elif defined(OS_DRAGONFLY)
+#  include <sys/lwp.h>
 #endif
 
 #if !defined(XP_DARWIN)
