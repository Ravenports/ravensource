--- hw/xfree86/common/xf86AutoConfig.c.orig	2026-12-16 17:12:44 UTC
+++ hw/xfree86/common/xf86AutoConfig.c
@@ -302,7 +302,7 @@ listPossibleVideoDrivers(XF86MatchedDriv
 #if defined(__linux__)
     xf86AddMatchedDriver(md, "fbdev");
 #endif
-#if defined(__FreeBSD__)
+#if defined(__FreeBSD__) || defined(__DragonFly__)
     xf86AddMatchedDriver(md, "scfb");
 #endif
 
