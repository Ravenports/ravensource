--- lib/os_freebsd.cpp.orig	2026-11-23 14:01:18 UTC
+++ lib/os_freebsd.cpp
@@ -17,9 +17,19 @@
 #include <err.h>
 #include <errno.h>
 #include <camlib.h>
+#if defined(__DragonFly__)
+#define  DFU4B 1
+#include <bus/cam/scsi/scsi_message.h>
+#include <bus/cam/scsi/scsi_pass.h>
+#else
 #include <cam/scsi/scsi_message.h>
 #include <cam/scsi/scsi_pass.h>
+#endif
+#if defined(__DragonFly__)
+#include <sys/nata.h>
+#else
 #include <sys/ata.h>
+#endif
 #include <sys/stat.h>
 #include <unistd.h>
 #include <sys/uio.h>
@@ -42,7 +52,7 @@
 #include "dev_ata_cmd_set.h"
 #include "dev_areca.h"
 
-#if __FreeBSD_version < 1400000
+#if __FreeBSD_version < 1400000 && !defined(__DragonFly__)
 #error "FreeBSD 14.0 or later is required"
 #endif
 
@@ -1578,6 +1588,14 @@ smart_device * freebsd_scsi_device::auto
   if (len < 36)
     return this;
 
+#ifdef __DragonFly__
+  if (m_camdev == NULL) {
+      close();
+      set_err(EINVAL, "m_camdev not set");
+      return this;
+  }
+#endif
+
   // Use INQUIRY to detect type
 
   // 3ware ?
