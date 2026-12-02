--- liveMedia/MatroskaFile.cpp.orig	2026-11-27 11:33:57 UTC
+++ liveMedia/MatroskaFile.cpp
@@ -40,6 +40,7 @@ along with this library; if not, write t
 #include <H265VideoFileSink.hh>
 #include <AMRAudioFileSink.hh>
 #include <OggFileSink.hh>
+#include <climits>
 
 ////////// CuePoint definition //////////
 
