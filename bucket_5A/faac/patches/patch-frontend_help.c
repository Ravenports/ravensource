--- frontend/help.c.orig	2026-12-31 20:00:09 UTC
+++ frontend/help.c
@@ -19,6 +19,9 @@
 #include <sys/ioctl.h>
 #include <unistd.h>
 #endif
+#ifdef __sun
+#include <termios.h>
+#endif
 
 #include <stdio.h>
 #include <stdlib.h>
