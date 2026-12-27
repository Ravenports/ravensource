--- src/common/darktable.h.orig	2026-12-20 16:38:05 UTC
+++ src/common/darktable.h
@@ -169,6 +169,7 @@ G_BEGIN_DECLS
 /* See for instructions https://hannes.hauswedell.net/post/2017/12/09/fmv/ */
 /* TL;DR : use only on SIMD functions containing low-level paralellized/vectorized loops */
 #if __has_attribute(target_clones) \
+    && !defined(__sun) \
     && (((defined(__linux__) || defined(__GNU__)) && defined(__GLIBC__)) \
         || (!defined(NATIVE_ARCH) \
             && !defined(_WIN32) \
