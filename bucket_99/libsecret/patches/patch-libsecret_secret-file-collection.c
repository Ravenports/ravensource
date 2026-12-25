--- libsecret/secret-file-collection.c.orig	2026-09-12 22:05:54 UTC
+++ libsecret/secret-file-collection.c
@@ -23,6 +23,9 @@
 
 #include <sys/file.h>
 #include <errno.h>
+#ifdef __sun
+#include <fcntl.h>
+#endif
 
 EGG_SECURE_DECLARE (secret_file_collection);
 
