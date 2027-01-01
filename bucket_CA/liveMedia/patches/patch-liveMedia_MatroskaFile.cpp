--- liveMedia/MatroskaFile.cpp.orig	2026-12-29 02:22:47 UTC
+++ liveMedia/MatroskaFile.cpp
@@ -40,6 +40,7 @@ along with this library; if not, write t
 #include <H265VideoFileSink.hh>
 #include <AMRAudioFileSink.hh>
 #include <OggFileSink.hh>
+#include <climits>
 
 ////////// CuePoint definition //////////
 
