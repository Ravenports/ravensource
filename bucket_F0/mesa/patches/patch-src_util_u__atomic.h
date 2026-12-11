--- src/util/u_atomic.h.orig	2026-12-09 14:19:27 UTC
+++ src/util/u_atomic.h
@@ -21,9 +21,7 @@
  * locally coded assembly, compiler intrinsic or ultimately a
  * mutex-based implementation.
  */
-#if defined(__sun)
-#define PIPE_ATOMIC_OS_SOLARIS
-#elif defined(__GNUC__) || defined(__clang__)
+#if defined(__GNUC__) || defined(__clang__)
 #define PIPE_ATOMIC_GCC_INTRINSIC
 #elif defined(_MSC_VER)
 #define PIPE_ATOMIC_MSVC_INTRINSIC
