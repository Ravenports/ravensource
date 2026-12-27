--- src/libical/icalvalue.c.orig	2026-12-07 11:22:10 UTC
+++ src/libical/icalvalue.c
@@ -28,6 +28,7 @@
 #include <ctype.h>
 #include <errno.h>
 #include <locale.h>
+#include <limits.h>
 #include <stdlib.h>
 
 /// @cond PRIVATE
