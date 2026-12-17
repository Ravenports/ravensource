--- extcap.c.orig	2026-12-02 18:07:49 UTC
+++ extcap.c
@@ -23,6 +23,7 @@
 #include <time.h>
 #include <wsutil/win32-utils.h>
 #else
+#include <sys/wait.h>
 /* Include for unlink */
 #include <unistd.h>
 #endif
