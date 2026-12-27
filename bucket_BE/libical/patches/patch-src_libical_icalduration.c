--- src/libical/icalduration.c.orig	2026-12-07 11:22:10 UTC
+++ src/libical/icalduration.c
@@ -25,6 +25,7 @@
 #include "icaltimezone.h"
 
 #include <errno.h>
+#include <limits.h>
 
 /* From Seth Alves, <alves@hungry.com>   */
 struct icaldurationtype icaldurationtype_from_seconds(int seconds)
