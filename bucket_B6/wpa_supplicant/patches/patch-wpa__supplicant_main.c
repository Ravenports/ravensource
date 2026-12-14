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
@@ -214,6 +218,12 @@ int main(int argc, char *argv[])
 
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
