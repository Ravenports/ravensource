--- src/egl/drivers/dri2/platform_wayland.c.orig	2026-12-09 14:19:27 UTC
+++ src/egl/drivers/dri2/platform_wayland.c
@@ -2319,6 +2319,7 @@ registry_handle_global_drm(void *data, s
       dri2_dpy->wl_drm_name = name;
    } else
 #endif
+#ifndef __DragonFly__
    if (strcmp(interface, zwp_linux_dmabuf_v1_interface.name) == 0 &&
               version >= 3) {
       dri2_dpy->wl_dmabuf = wl_registry_bind(
@@ -2326,7 +2327,9 @@ registry_handle_global_drm(void *data, s
          MIN2(version, ZWP_LINUX_BUFFER_PARAMS_V1_SET_SAMPLING_DEVICE_SINCE_VERSION));
       zwp_linux_dmabuf_v1_add_listener(dri2_dpy->wl_dmabuf, &dmabuf_listener,
                                        dri2_dpy);
-   } else if (strcmp(interface, wp_presentation_interface.name) == 0) {
+   } else 
+@endif
+      if (strcmp(interface, wp_presentation_interface.name) == 0) {
       dri2_dpy->wp_presentation =
          wl_registry_bind(registry, name, &wp_presentation_interface, 1);
       wp_presentation_add_listener(dri2_dpy->wp_presentation,
