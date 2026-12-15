--- wpa_supplicant/main.c.orig	2026-12-07 10:10:43 UTC
+++ wpa_supplicant/main.c
@@ -73,7 +73,11 @@ static void usage(void)
 	       "  -c = Configuration file\n"
 	       "  -C = ctrl_interface parameter (only used if -c is not)\n"
 	       "  -d = increase debugging verbosity (-dd even more)\n"
+#if defined(__FreeBSD__) || defined(__DragonFly__) || defined(__NetBSD__)
+	       "  -D = driver name (can be multiple drivers: bsd,wired)\n"
+#else
 	       "  -D = driver name (can be multiple drivers: nl80211,wext)\n"
+#endif
 	       "  -e = entropy file\n"
 #ifdef CONFIG_DEBUG_FILE
 	       "  -f = log output to debug file instead of stdout\n"
@@ -117,8 +121,12 @@ static void usage(void)
 		);
 
 	printf("example:\n"
+#if defined(__FreeBSD__) || defined(__DragonFly__) || defined(__NetBSD__)
+               "  wpa_supplicant -Dbsd -iwlan0 -c/etc/wpa_supplicant.conf\n");
+#else
 	       "  wpa_supplicant -D%s -iwlan0 -c/etc/wpa_supplicant.conf\n",
 	       wpa_drivers[0] ? wpa_drivers[0]->name : "nl80211");
+#endif
 	printf("\nIf run without specifying a network interface or control interface, a\n"
 	       "configuration file is parsed without starting any operation.\n"
 		"This can be used to check whether a configuration file has valid contents.\n");
@@ -214,6 +222,12 @@ int main(int argc, char *argv[])
 
 	wpa_supplicant_fd_workaround(1);
 
+#if defined(__FreeBSD__) || defined(__DragonFly__) || defined(__NetBSD__)
+# ifdef CONFIG_DRIVER_NDIS
+	void driver_ndis_init_ops(void);
+	driver_ndis_init_ops();
+# endif /* CONFIG_DRIVER_NDIS */
+#endif
 	for (;;) {
 		c = getopt(argc, argv,
 			   "b:Bc:C:D:de:f:g:G:hi:I:KLMm:No:O:p:P:qsTtuvWx:yz:");
