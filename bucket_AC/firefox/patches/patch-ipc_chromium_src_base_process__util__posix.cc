--- ipc/chromium/src/base/process_util_posix.cc.orig	2026-11-18 22:06:18 UTC
+++ ipc/chromium/src/base/process_util_posix.cc
@@ -49,6 +49,10 @@
 #  define LOG_AND_ASSERT CHROMIUM_LOG(ERROR)
 #endif
 
+#ifndef ETIME
+#define ETIME ETIMEDOUT
+#endif
+
 namespace base {
 
 ProcessId GetCurrentProcId() { return getpid(); }
