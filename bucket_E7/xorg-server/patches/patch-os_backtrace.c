--- os/backtrace.c.orig	2026-12-16 17:12:44 UTC
+++ os/backtrace.c
@@ -30,6 +30,7 @@
 
 #include <errno.h>
 #include <string.h>
+#include <unistd.h>
 
 #ifndef WIN32
 #include <sys/wait.h>
