--- src/multimedia/qmultimediautils.cpp.orig	2026-11-17 05:28:17 UTC
+++ src/multimedia/qmultimediautils.cpp
@@ -19,6 +19,9 @@
 #  include <cerrno>
 #  include <sys/ioctl.h>
 #endif
+#ifdef Q_OS_SOLARIS
+#  include <stropts.h>
+#endif
 
 QT_BEGIN_NAMESPACE
 
