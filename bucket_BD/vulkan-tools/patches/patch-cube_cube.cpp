--- cube/cube.cpp.orig	2026-11-20 05:55:59 UTC
+++ cube/cube.cpp
@@ -4157,6 +4157,7 @@ int WINAPI WinMain(HINSTANCE hInstance,
 }
 
 #elif defined(__linux__) || defined(__FreeBSD__) || defined(__OpenBSD__) || defined(__QNX__) || defined(__GNU__) || \
+    defined(__DragonFly__) || defined(__NetBSD__) || \
     defined(__Fuchsia__)
 
 template <WsiPlatform WSI_PLATFORM>
