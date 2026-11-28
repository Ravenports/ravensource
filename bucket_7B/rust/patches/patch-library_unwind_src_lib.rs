--- library/unwind/src/lib.rs.orig	2026-11-25 14:51:28 UTC
+++ library/unwind/src/lib.rs
@@ -213,7 +213,7 @@ unsafe extern "C" {}
 unsafe extern "C" {}
 
 #[cfg(target_os = "dragonfly")]
-#[link(name = "gcc_pic")]
+#[link(name = "gcc_s")]
 unsafe extern "C" {}
 
 #[cfg(target_os = "haiku")]
