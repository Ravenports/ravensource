--- src/sun_kbd.c.orig	2026-12-13 02:43:26 UTC
+++ src/sun_kbd.c
@@ -61,7 +61,6 @@
 #include <sys/kbd.h>
 #include <sys/kbio.h>
 #include <sys/note.h>	/* needed before including older versions of hid.h */
-#include <sys/usb/clients/hid/hid.h>
 
 static int KbdOn(InputInfoPtr pInfo, int what);
 static Bool OpenKeyboard(InputInfoPtr pInfo);
