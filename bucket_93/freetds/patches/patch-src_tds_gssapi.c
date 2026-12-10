--- src/tds/gssapi.c.orig	2026-11-12 10:45:07 UTC
+++ src/tds/gssapi.c
@@ -72,6 +72,10 @@
 #include <freetds/replacements.h>
 #include <freetds/tds/tls.h>
 
+#if !defined(AI_V4MAPPED)
+#define AI_V4MAPPED    0
+#endif
+
 /**
  * \ingroup libtds
  * \defgroup auth Authentication
