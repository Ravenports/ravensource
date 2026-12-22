--- utils/netcon.cpp.orig	2026-12-01 17:24:29 UTC
+++ utils/netcon.cpp
@@ -57,10 +57,13 @@
 #include <vector>
 #elif defined(HAVE_POLL)
 // The better select() replacement
-#include <poll.h>
 #include <vector>
 #endif
 
+#ifdef HAVE_POLL // edge case for kqueue + poll
+#include <poll.h>
+#endif
+
 #include <map>
 #include <algorithm>
 
@@ -359,7 +362,7 @@ int SelectLoop::doLoop()
             if (!(it->second->getselevents() &
                   (Netcon::NETCONPOLL_WRITE | Netcon::NETCONPOLL_READ))) {
                 LOGDEB0("Netcon::selectloop: fd " << it->first << " has 0x" << std::hex << 
-                        << it->second->getselevents() << std::dec << " mask, erasing\n");
+                        it->second->getselevents() << std::dec << " mask, erasing\n");
                 m->polldata.erase(it);
             }
         } // fd sweep
