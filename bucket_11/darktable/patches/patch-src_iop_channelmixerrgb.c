--- src/iop/channelmixerrgb.c.orig	2026-12-20 16:38:05 UTC
+++ src/iop/channelmixerrgb.c
@@ -21,7 +21,9 @@
  * round like the OpenCL kernels, so no fast-math or fp-contract here
  * (see the target options in src/iop/CMakeLists.txt)
  **/
-#if defined(__GNUC__)
+#if defined(__GNUC__) && (defined(__sun) | defined(__MidnightBSD__))
+#pragma GCC optimize ("no-strict-aliasing")
+#elif defined(__GNUC__)
 #pragma GCC optimize ("unroll-loops", "tree-loop-if-convert", \
                       "tree-loop-distribution", "no-strict-aliasing", \
                       "loop-interchange", "loop-nest-optimize", "tree-loop-im", \
