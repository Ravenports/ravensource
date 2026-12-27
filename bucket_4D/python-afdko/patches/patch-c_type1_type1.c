--- c/type1/type1.c.orig	2022-11-09 12:37:21 UTC
+++ c/type1/type1.c
@@ -13,6 +13,8 @@
 #ifdef _MSC_VER /* defined by Microsoft Compiler */
 #include <fcntl.h>
 #include <io.h>
+#else
+#include <unistd.h>
 #endif
 
 #include "slogger.h"
@@ -513,11 +515,7 @@ static void usage(void) {
     printf("usage: type1 [text [font]]\n");
 }
 
-#ifndef _MSC_VER /* Unix */
-extern int getopt(int argc, char **argv, char *optstring);
-extern int optind;
-extern char *optarg;
-#else  /* dos */
+#ifdef _MSC_VER
 
 static char *optarg;
 static int optind = 1;
