--- liveMedia/MatroskaFile.cpp.orig	2026-12-08 08:13:58 UTC
+++ liveMedia/MatroskaFile.cpp
@@ -40,6 +40,7 @@ along with this library; if not, write t
 #include <H265VideoFileSink.hh>
 #include <AMRAudioFileSink.hh>
 #include <OggFileSink.hh>
+#include <climits>
 
 ////////// CuePoint definition //////////
 
