--- utils/netcon.cpp.orig	2026-11-30 17:57:49 UTC
+++ utils/netcon.cpp
@@ -55,10 +55,13 @@
 #include <sys/event.h>
 #include <vector>
 #elif defined(HAVE_POLL)
-#include <poll.h>
 #include <vector>
 #endif
 
+#ifdef HAVE_POLL // edge case for kqueue + poll
+#include <poll.h>
+#endif
+
 #include <map>
 #include <algorithm>
 
