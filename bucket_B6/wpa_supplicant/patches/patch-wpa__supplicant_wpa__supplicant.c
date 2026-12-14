--- wpa_supplicant/wpa_supplicant.c.orig	2026-12-07 10:10:43 UTC
+++ wpa_supplicant/wpa_supplicant.c
@@ -8817,12 +8817,14 @@ struct wpa_global * wpa_supplicant_init(
 	if (params == NULL)
 		return NULL;
 
+#if !defined(__FreeBSD__) && !defined(__DragonFly__) && !defined(__NetBSD__)
 #ifdef CONFIG_DRIVER_NDIS
 	{
 		void driver_ndis_init_ops(void);
 		driver_ndis_init_ops();
 	}
 #endif /* CONFIG_DRIVER_NDIS */
+#endif
 
 #ifndef CONFIG_NO_WPA_MSG
 	wpa_msg_register_ifname_cb(wpa_supplicant_msg_ifname_cb);
