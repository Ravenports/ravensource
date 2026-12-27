--- tests/modules/rdbloadsave.c.orig	2026-12-08 07:16:02 UTC
+++ tests/modules/rdbloadsave.c
@@ -5,6 +5,7 @@
 #include <fcntl.h>
 #include <memory.h>
 #include <errno.h>
+#include <string.h>
 
 /* Sanity tests to verify inputs and return values. */
 int sanity(RedisModuleCtx *ctx, RedisModuleString **argv, int argc) {
