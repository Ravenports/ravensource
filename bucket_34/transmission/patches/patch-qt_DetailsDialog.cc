--- qt/DetailsDialog.cc.orig	2026-12-07 23:35:54 UTC
+++ qt/DetailsDialog.cc
@@ -29,6 +29,7 @@
 #include <QString>
 #include <QStyle>
 #include <QTreeWidgetItem>
+#include <QFile>
 
 #include <libtransmission/transmission.h>
 #include <libtransmission/announce-list.h>
