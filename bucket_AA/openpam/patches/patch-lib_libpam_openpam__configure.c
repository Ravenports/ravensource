--- lib/libpam/openpam_configure.c.orig	2025-05-23 20:08:58 UTC
+++ lib/libpam/openpam_configure.c
@@ -43,6 +43,7 @@
 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
+#include <limits.h>	/* for PATH_MAX */
 
 #include <security/pam_appl.h>
 
