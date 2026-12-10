--- modules/ssl/ssl_private.h.orig	2026-12-06 21:25:29 UTC
+++ modules/ssl/ssl_private.h
@@ -157,7 +157,7 @@
 #define MODSSL_X509_NAME_CONST
 #endif
 
-#if defined(LIBRESSL_VERSION_NUMBER)
+#if defined(LIBRESSL_VERSION_NUMBER) && LIBRESSL_VERSION_NUMBER < 0x20700000L
 /* Missing from LibreSSL */
 #if LIBRESSL_VERSION_NUMBER < 0x2060000f
 #define SSL_CTRL_SET_MIN_PROTO_VERSION          123
