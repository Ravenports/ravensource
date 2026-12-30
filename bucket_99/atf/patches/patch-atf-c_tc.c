--- atf-c/tc.c.orig	2026-12-13 20:23:13 UTC
+++ atf-c/tc.c
@@ -29,6 +29,7 @@
 
 #include "atf-c/tc.h"
 #if defined(__FreeBSD__)
+#include <sys/param.h>
 #include <sys/linker.h>
 #include <sys/module.h>
 #endif
