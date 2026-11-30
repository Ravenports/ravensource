--- drawinglayer/source/tools/primitive2dxmldump.cxx.orig	2026-11-09 22:45:30 UTC
+++ drawinglayer/source/tools/primitive2dxmldump.cxx
@@ -14,6 +14,7 @@
 #include <rtl/ustrbuf.hxx>
 #include <tools/stream.hxx>
 #include <tools/XmlWriter.hxx>
+#include <libxml/parser.h>
 
 #include <memory>
 #include <libxml/parser.h>
