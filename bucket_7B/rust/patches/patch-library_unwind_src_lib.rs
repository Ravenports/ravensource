--- library/unwind/src/lib.rs.orig	2026-12-22 21:43:38 UTC
+++ library/unwind/src/lib.rs
@@ -213,7 +213,7 @@ unsafe extern "C" {}
 unsafe extern "C" {}
 
 #[cfg(target_os = "dragonfly")]
-#[link(name = "gcc_pic")]
+#[link(name = "gcc_s")]
 unsafe extern "C" {}
 
 #[cfg(target_os = "haiku")]
