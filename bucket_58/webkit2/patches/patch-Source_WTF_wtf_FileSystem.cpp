--- Source/WTF/wtf/FileSystem.cpp.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/FileSystem.cpp
@@ -52,6 +52,10 @@
 #include <wtf/StdFilesystem.h>
 #endif
 
+#ifndef MAP_FILE
+#define MAP_FILE	0
+#endif
+
 namespace WTF::FileSystemImpl {
 
 #if HAVE(STD_FILESYSTEM) || HAVE(STD_EXPERIMENTAL_FILESYSTEM)
