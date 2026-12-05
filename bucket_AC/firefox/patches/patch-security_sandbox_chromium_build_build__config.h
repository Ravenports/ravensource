--- security/sandbox/chromium/build/build_config.h.orig	2026-11-18 22:06:20 UTC
+++ security/sandbox/chromium/build/build_config.h
@@ -103,7 +103,7 @@
 #define OS_WIN 1
 #elif defined(__Fuchsia__)
 #define OS_FUCHSIA 1
-#elif defined(__FreeBSD__)
+#elif defined(__FreeBSD__) || defined(__DragonFly__)
 #define OS_FREEBSD 1
 #elif defined(__NetBSD__)
 #define OS_NETBSD 1
