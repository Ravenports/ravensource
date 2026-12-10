--- include/lame.h.orig	2026-11-01 20:47:12 UTC
+++ include/lame.h
@@ -66,7 +66,7 @@ extern "C" {
  */
 typedef void (CDECL *lame_report_function)(const char *format, va_list ap);
 
-#define DEPRECATED_OR_OBSOLETE_CODE_REMOVED 1
+#define DEPRECATED_OR_OBSOLETE_CODE_REMOVED 0
 
 /**
  * \ingroup api_settings
