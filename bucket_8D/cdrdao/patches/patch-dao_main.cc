--- dao/main.cc.orig	2026-12-12 08:56:06 UTC
+++ dao/main.cc
@@ -61,11 +61,7 @@ int main(int argc, char **argv)
 
     Settings *settings = new Settings;
 
-    settingsPath = "/etc/cdrdao.conf";
-    if (settings->read(settingsPath) == 0)
-        log_message(3, "Read settings from \"%s\".", settingsPath);
-
-    settingsPath = "/etc/defaults/cdrdao";
+    settingsPath = "%%PREFIX%%/etc/defaults/cdrdao";
     if (settings->read(settingsPath) == 0)
         log_message(3, "Read settings from \"%s\".", settingsPath);
 
