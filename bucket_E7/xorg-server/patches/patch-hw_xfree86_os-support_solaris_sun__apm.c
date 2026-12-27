--- hw/xfree86/os-support/solaris/sun_apm.c.orig	2026-12-16 17:12:44 UTC
+++ hw/xfree86/os-support/solaris/sun_apm.c
@@ -54,7 +54,6 @@
 #endif
 
 #include <errno.h>
-#include <sys/srn.h>
 #include <X11/X.h>
 
 #include "os.h"
@@ -64,6 +63,24 @@
 #include "xf86_OSproc.h"
 #include "xf86_OSlib.h"
 
+/* Private SRN interface from illumos sys/srn.h. */
+#define SRN_STANDBY_REQ        0xA01
+#define SRN_SUSPEND_REQ        0xA02
+#define SRN_NORMAL_RESUME      0xA03
+#define SRN_CRIT_RESUME        0xA04
+#define SRN_BATTERY_LOW        0xA05
+#define SRN_POWER_CHANGE       0xA06
+#define SRN_UPDATE_TIME        0xA07
+#define SRN_CRIT_SUSPEND_REQ   0xA08
+#define SRN_USER_STANDBY_REQ   0xA09
+#define SRN_USER_SUSPEND_REQ   0xA0A
+#define SRN_SYS_STANDBY_RESUME 0xA0B
+
+#define SRN_IOC_NEXTEVENT      0xA0C
+#define SRN_IOC_RESUME         0xA0D
+#define SRN_IOC_SUSPEND        0xA0E
+#define SRN_IOC_STANDBY        0xA0F
+
 typedef struct apm_event_info {
     int type;
 } apm_event_info;
