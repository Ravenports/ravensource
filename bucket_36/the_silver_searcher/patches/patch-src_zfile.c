--- src/zfile.c.orig	2018-08-07 06:43:51 UTC
+++ src/zfile.c
@@ -1,10 +1,12 @@
-#ifdef __FreeBSD__
+#if defined __FreeBSD__ || defined __DragonFly__
 #include <sys/endian.h>
 #endif
 #include <sys/types.h>
 
 #ifdef __CYGWIN__
 typedef _off64_t off64_t;
+#elif defined(__DragonFly__)
+typedef off_t off64_t;
 #endif
 
 #include <assert.h>
