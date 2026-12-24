--- lib/replace/system/network.h.orig	2026-10-21 11:17:21 UTC
+++ lib/replace/system/network.h
@@ -43,9 +43,11 @@
 #include <sys/un.h>
 #endif
 
+#if defined(__linux__)  // solaris has packet socket through sys/socket.h
 #ifdef HAVE_PACKETSOCKET
 #include <linux/if_packet.h>
 #endif
+#endif
 
 #ifdef HAVE_NETINET_IN_H
 #include <netinet/in.h>
