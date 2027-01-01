--- library/std/src/sys/fs/unix.rs.orig	2026-12-22 21:43:38 UTC
+++ library/std/src/sys/fs/unix.rs
@@ -322,7 +322,7 @@ fn get_path_from_fd(fd: c_int) -> Option
         run_path_with_cstr(&p, &readlink).ok()
     }
 
-    #[cfg(any(target_vendor = "apple", target_os = "netbsd"))]
+    #[cfg(any(target_vendor = "apple", target_os = "netbsd", target_os = "dragonfly"))]
     fn get_path(fd: c_int) -> Option<PathBuf> {
         // FIXME: The use of PATH_MAX is generally not encouraged, but it
         // is inevitable in this case because Apple targets and NetBSD define `fcntl`
@@ -379,6 +379,7 @@ fn get_path_from_fd(fd: c_int) -> Option
         target_os = "linux",
         target_os = "vxworks",
         target_os = "freebsd",
+        target_os = "dragonfly",
         target_os = "netbsd",
         target_os = "illumos",
         target_os = "solaris",
@@ -1326,6 +1327,7 @@ impl File {
         cfg_select! {
             any(
                 target_os = "freebsd",
+                target_os = "dragonfly",
                 target_os = "fuchsia",
                 target_os = "hurd",
                 target_os = "linux",
@@ -1350,6 +1352,7 @@ impl File {
         cfg_select! {
             any(
                 target_os = "freebsd",
+                target_os = "dragonfly",
                 target_os = "fuchsia",
                 target_os = "hurd",
                 target_os = "linux",
@@ -1374,6 +1377,7 @@ impl File {
         cfg_select! {
             any(
                 target_os = "freebsd",
+                target_os = "dragonfly",
                 target_os = "fuchsia",
                 target_os = "hurd",
                 target_os = "linux",
@@ -1410,6 +1414,7 @@ impl File {
         cfg_select! {
             any(
                 target_os = "freebsd",
+                target_os = "dragonfly",
                 target_os = "fuchsia",
                 target_os = "hurd",
                 target_os = "linux",
@@ -1446,6 +1451,7 @@ impl File {
         cfg_select! {
             any(
                 target_os = "freebsd",
+                target_os = "dragonfly",
                 target_os = "fuchsia",
                 target_os = "hurd",
                 target_os = "linux",
