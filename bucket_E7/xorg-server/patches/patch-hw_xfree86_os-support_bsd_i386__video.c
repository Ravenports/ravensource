--- hw/xfree86/os-support/bsd/i386_video.c.orig	2026-12-16 17:12:44 UTC
+++ hw/xfree86/os-support/bsd/i386_video.c
@@ -28,6 +28,7 @@
 #endif
 
 #include <errno.h>
+#include <sys/types.h>
 #include <sys/mman.h>
 #include <X11/X.h>
 
@@ -39,6 +40,9 @@
 #if defined(USE_I386_IOPL) || defined(USE_AMD64_IOPL)
 #include <machine/sysarch.h>
 #endif
+#if defined(__NetBSD__) && defined(USE_AMD64_IOPL)
+#define amd64_iopl x86_64_iopl
+#endif
 
 #if defined(__NetBSD__) && !defined(MAP_FILE)
 #define MAP_FLAGS MAP_SHARED
