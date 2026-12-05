--- third_party/rust/mtu/build.rs.orig	2026-11-18 22:06:19 UTC
+++ third_party/rust/mtu/build.rs
@@ -11,6 +11,7 @@ fn main() {
                 target_os = "freebsd",
                 target_os = "openbsd",
                 target_os = "netbsd",
+                target_os = "dragonfly",
                 target_os = "solaris"
             )
         }
