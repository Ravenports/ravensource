--- tests/api.c.orig	2026-12-18 22:01:00 UTC
+++ tests/api.c
@@ -55,7 +55,7 @@
 
 #include <stdlib.h>
 
-#if defined(__linux__) || defined(__FreeBSD__)
+#if 1
 #include <unistd.h>
 #include <sys/wait.h>
 #endif
