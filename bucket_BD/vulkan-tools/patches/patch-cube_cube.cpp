--- cube/cube.cpp.orig	2026-12-11 00:46:44 UTC
+++ cube/cube.cpp
@@ -4155,6 +4155,7 @@ int WINAPI WinMain(HINSTANCE hInstance,
 }
 
 #elif defined(__linux__) || defined(__FreeBSD__) || defined(__OpenBSD__) || defined(__QNX__) || defined(__GNU__) || \
+    defined(__DragonFly__) || defined(__NetBSD__) || \
     defined(__Fuchsia__)
 
 template <WsiPlatform WSI_PLATFORM>
