--- c/detype1/detype1.c.orig	2022-11-09 12:37:21 UTC
+++ c/detype1/detype1.c
@@ -13,6 +13,8 @@
 #ifdef _MSC_VER /* defined by Microsoft Compiler */
 #include <io.h>
 #include <fcntl.h>
+#else
+#include <unistd.h>
 #endif
 
 #include "slogger.h"
@@ -512,11 +514,7 @@ static void usage(void) {
     printf("usage: detype1 [font [text]]\n");
 }
 
-#ifndef _MSC_VER /* Unix */
-extern int getopt(int argc, char **argv, char *optstring);
-extern int optind;
-extern char *optarg;
-#else  /* dos */
+#ifdef _MSC_VER
 
 static char *optarg;
 static int optind = 1;
