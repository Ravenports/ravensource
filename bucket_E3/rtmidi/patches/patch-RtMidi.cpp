--- RtMidi.cpp.orig	2026-10-15 23:06:27 UTC
+++ RtMidi.cpp
@@ -2442,7 +2442,11 @@ int AlsaMidiMonitor :: open()
 void *AlsaMidiMonitor :: run( void *context )
 {
   AlsaMidiMonitor *monitor = static_cast<AlsaMidiMonitor *>(context);
+#if defined(__NetBSD__)
+  pthread_setname_np( pthread_self(), "RtMidi hotplug", nullptr );
+#else
   pthread_setname_np( pthread_self(), "RtMidi hotplug" );
+#endif
   for (;;) {
     try { monitor->watch(); return 0; }
     catch ( const std::exception &error ) {
