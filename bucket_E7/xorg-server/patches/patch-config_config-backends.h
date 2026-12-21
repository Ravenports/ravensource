--- config/config-backends.h.orig	2026-12-16 17:12:44 UTC
+++ config/config-backends.h
@@ -43,6 +43,11 @@ void config_hal_fini(void);
 int config_wscons_init(void);
 void config_wscons_fini(void);
 #endif
+
+#ifdef CONFIG_DEVD
+int config_devd_init(void);
+void config_devd_fini(void);
+#endif
 #ifdef CONFIG_UDEV_KMS
 void config_udev_odev_probe(config_odev_probe_proc_ptr probe_callback);
 #endif
