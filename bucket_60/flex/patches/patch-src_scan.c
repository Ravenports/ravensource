--- src/scan.c.orig	2026-12-01 11:04:50 UTC
+++ src/scan.c
@@ -93,7 +93,9 @@
 #if defined(__STRICT_ANSI__) && !(defined(_POSIX_C_SOURCE) || \
     defined(_XOPEN_SOURCE) || defined(_POSIX_SOURCE))
 # include <stdio.h>
+# ifndef fileno
 extern int fileno(FILE *);
+# endif
 #endif
 #include <stdio.h>
 #include <string.h>
