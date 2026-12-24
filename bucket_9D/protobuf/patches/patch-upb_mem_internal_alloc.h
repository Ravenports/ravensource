--- upb/mem/internal/alloc.h.orig	2026-12-18 09:02:54 UTC
+++ upb/mem/internal/alloc.h
@@ -10,7 +10,9 @@
 extern "C" {
 #endif
 
-#if (defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 201112L) && \
+#if defined(__sun) && defined(__cplusplus) && __cplusplus >= 201103L
+#define UPB_THREAD_LOCAL thread_local
+#elif (defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 201112L) && \
      !defined(__STDC_NO_THREADS__)) ||                             \
     UPB_HAS_EXTENSION(c_thread_local)
 #define UPB_THREAD_LOCAL _Thread_local
