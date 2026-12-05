--- cmake/Depends.cmake.orig	2026-11-07 17:12:33 UTC
+++ cmake/Depends.cmake
@@ -87,6 +87,7 @@ else ()
         find_package (OpenSSL QUIET)
         find_package (ZLIB QUIET)
     endif ()
+    find_package (OpenSSL)
     if (NOT OPENSSL_FOUND)
         message (FATAL_ERROR "Lagrange requires OpenSSL for TLS. Please check if pkg-config can find 'openssl'.")
     endif ()
