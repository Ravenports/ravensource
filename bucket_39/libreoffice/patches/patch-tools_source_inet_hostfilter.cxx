--- tools/source/inet/hostfilter.cxx.orig	2026-12-16 22:00:48 UTC
+++ tools/source/inet/hostfilter.cxx
@@ -25,6 +25,7 @@
 #include <ws2tcpip.h>
 #include <postwin.h>
 #else
+#include <sys/socket.h>
 #include <arpa/inet.h>
 #include <netinet/in.h>
 #endif
