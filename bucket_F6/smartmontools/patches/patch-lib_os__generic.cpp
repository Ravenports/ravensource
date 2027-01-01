--- lib/os_generic.cpp.orig	2026-11-23 14:01:18 UTC
+++ lib/os_generic.cpp
@@ -137,7 +137,7 @@ const char * generic_smart_interface::ge
 std::string generic_smart_interface::get_app_examples(const char * appname)
 {
   if (!strcmp(appname, "smartctl"))
-    ::print_smartctl_examples(); // this prints to stdout ...
+    print_smartctl_examples(); // this prints to stdout ...
   return ""; // ... so don't print again.
 }
 
