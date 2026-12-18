--- tools/rpmuncompress.cc.orig	2026-08-20 08:38:01 UTC
+++ tools/rpmuncompress.cc
@@ -5,6 +5,7 @@
 #include <errno.h>
 #include <stdio.h>
 #include <string.h>
+#include <sys/wait.h>
 
 #include <filesystem>
 #include <string>
