--- Str.c.orig	2026-01-23 06:10:55 UTC
+++ Str.c
@@ -18,9 +18,7 @@
 #include <gc/gc.h>
 #include <stdarg.h>
 #include <string.h>
-#ifdef __EMX__			/* or include "fm.h" for HAVE_BCOPY? */
 #include <strings.h>
-#endif
 #include "Str.h"
 #include "myctype.h"
 
