--- compat.h.orig	2026-07-19 15:45:19 UTC
+++ compat.h
@@ -1,4 +1,4 @@
-#ifdef __FreeBSD__
+#if defined(__FreeBSD__) || defined(__NetBSD__)
 void *recallocarray(void *, size_t, size_t, size_t);
 #endif
 
