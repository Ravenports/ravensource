--- hw/xfree86/common/xf86Xinput.c.orig	2026-12-16 17:12:44 UTC
+++ hw/xfree86/common/xf86Xinput.c
@@ -1067,6 +1067,7 @@ NewInputDeviceRequest(InputOption *optio
         if (strcmp(key, "_source") == 0 &&
             (strcmp(value, "server/hal") == 0 ||
              strcmp(value, "server/udev") == 0 ||
+             strcmp(value, "server/devd") == 0 ||
              strcmp(value, "server/wscons") == 0)) {
             is_auto = 1;
             if (!xf86Info.autoAddDevices) {
