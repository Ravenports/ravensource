--- pcap-bpf.c.orig	2026-11-24 14:54:54 UTC
+++ pcap-bpf.c
@@ -43,7 +43,7 @@
 #endif
 #include <sys/utsname.h>
 
-#if defined(__FreeBSD__) && __FreeBSD_version < 1600006
+#if defined(__DragonFly__) || (defined(__FreeBSD__) && __FreeBSD_version < 1600006)
 /*
  * Add support for creating FreeBSD usbusN interfaces as necessary.
  */
@@ -1763,7 +1763,7 @@ pcap_cleanup_bpf(pcap_t *p)
 		}
 #endif /* HAVE_BSD_IEEE80211 */
 
-#if defined(__FreeBSD__) && __FreeBSD_version < 1600006
+#if defined(__DragonFly__) || (defined(__FreeBSD__) && __FreeBSD_version < 1600006)
 		/*
 		 * Attempt to destroy the usbusN interface that we created.
 		 */
@@ -1780,7 +1780,7 @@ pcap_cleanup_bpf(pcap_t *p)
 				}
 			}
 		}
-#endif /* defined(__FreeBSD__) && __FreeBSD_version < 1600006 */
+#endif /* defined(__DragonFly__) || (defined(__FreeBSD__) && __FreeBSD_version < 1600006) */
 		/*
 		 * Take this pcap out of the list of pcaps for which we
 		 * have to take the interface out of some mode.
@@ -2038,7 +2038,7 @@ pcap_activate_bpf(pcap_t *p)
 	}
 #endif /* __APPLE__ */
 
-#if defined(__FreeBSD__) && __FreeBSD_version < 1600006
+#if defined(__DragonFly__) || (defined(__FreeBSD__) && __FreeBSD_version < 1600006)
 	/*
 	 * If this is FreeBSD 15 or earlier, and the device name begins
 	 * with "usbus", try to create the interface if it's not available.
@@ -2115,7 +2115,7 @@ pcap_activate_bpf(pcap_t *p)
 			pcapint_add_to_pcaps_to_close(p);
 		}
 	}
-#endif /* defined(__FreeBSD__) && __FreeBSD_version < 1600006 */
+#endif /* defined(__DragonFly__) || (defined(__FreeBSD__) && __FreeBSD_version < 1600006) */
 
 #ifdef HAVE_ZEROCOPY_BPF
 	/*
