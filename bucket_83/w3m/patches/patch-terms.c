--- terms.c.orig	2026-01-23 06:10:55 UTC
+++ terms.c
@@ -30,7 +30,7 @@
 #ifdef USE_SYSMOUSE
 static int is_xterm = 0;
 #include <osreldate.h>
-#if (__FreeBSD_version >= 400017) || (__FreeBSD_kernel_version >= 400017)
+#if defined(__FreeBSD__) || defined(__MidnightBSD__)
 #include <sys/consio.h>
 #include <sys/fbio.h>
 #else
