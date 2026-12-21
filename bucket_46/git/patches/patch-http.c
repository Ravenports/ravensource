--- http.c.orig	2026-12-21 14:49:04 UTC
+++ http.c
@@ -2593,7 +2593,11 @@ static int http_request_recoverable(cons
 				return HTTP_START_FAILED;
 			}
 			rewind(f);
+#if defined(__MidnightBSD__)
+			if (ftruncate(fileno((FILE *)f), 0) < 0) {
+#else
 			if (ftruncate(fileno(f), 0) < 0) {
+#endif
 				error_errno("unable to truncate a file");
 				return HTTP_START_FAILED;
 			}
