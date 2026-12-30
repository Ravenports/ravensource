--- os/freebsd/main.cpp.orig	2026-12-15 06:12:08 UTC
+++ os/freebsd/main.cpp
@@ -53,7 +53,7 @@ freebsd::main(const int, const char* con
     execenv::register_execenv(
         std::make_shared<freebsd::execenv_jail_manager>());
 
-#ifdef __FreeBSD__
+#if defined(__FreeBSD__) && !defined(__MidnightBSD__)
     engine::register_reqs_checker(
         std::make_shared<freebsd::reqs_checker_kmods>());
 
