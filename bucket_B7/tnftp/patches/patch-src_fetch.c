--- src/fetch.c.orig	2026-02-08 09:04:06 UTC
+++ src/fetch.c
@@ -243,9 +243,9 @@ initurlinfo(struct urlinfo *ui)
 static void
 copyurlinfo(struct urlinfo *dui, struct urlinfo *sui)
 {
-	dui->host = ftp_strdup(sui->host);
-	dui->port = ftp_strdup(sui->port);
-	dui->path = ftp_strdup(sui->path);
+	dui->host = sui->host != NULL ? ftp_strdup(sui->host) : NULL;
+	dui->port = sui->port != NULL ? ftp_strdup(sui->port) : NULL;
+	dui->path = sui->path != NULL ? ftp_strdup(sui->path) : NULL;
 	dui->utype = sui->utype;
 	dui->portnum = sui->portnum;
 }
