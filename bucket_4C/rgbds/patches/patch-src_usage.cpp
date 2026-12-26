--- src/usage.cpp.orig	2026-09-22 16:47:35 UTC
+++ src/usage.cpp
@@ -19,6 +19,9 @@
 #else
 	#include <sys/ioctl.h>
 #endif
+#if defined(__sun)
+#include <sys/termios.h>
+#endif
 
 void Usage::printVersion(bool error) const {
 	fprintf(error ? stderr : stdout, "%s %s\n", name.c_str(), get_package_version_string());
