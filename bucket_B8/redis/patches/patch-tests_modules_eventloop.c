--- tests/modules/eventloop.c.orig	2026-12-08 07:16:02 UTC
+++ tests/modules/eventloop.c
@@ -17,6 +17,7 @@
 #include <fcntl.h>
 #include <memory.h>
 #include <errno.h>
+#include <string.h>
 
 int fds[2];
 long long buf_size;
