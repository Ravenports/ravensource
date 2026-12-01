--- src/fswatch/libfswatch/src/libfswatch/c++/kqueue_monitor.cpp.orig	2026-09-25 17:29:15 UTC
+++ src/fswatch/libfswatch/src/libfswatch/c++/kqueue_monitor.cpp
@@ -131,7 +131,7 @@ namespace fsw
     nanoseconds *= 1000000000;
 
     struct timespec ts{};
-    ts.tv_sec = static_cast<__darwin_time_t>(seconds);
+    ts.tv_sec = static_cast<decltype(ts.tv_sec)>(seconds);
     ts.tv_nsec = static_cast<long>(nanoseconds);
 
     return ts;
