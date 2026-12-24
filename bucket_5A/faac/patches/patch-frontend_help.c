--- frontend/help.c.orig	2026-12-21 14:59:16 UTC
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
