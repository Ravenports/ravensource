--- lib/misc/diskcache.c.orig	2026-10-30 11:39:27 UTC
+++ lib/misc/diskcache.c
@@ -385,8 +385,10 @@ lws_diskcache_trim(struct lws_diskcache_
 		if (!de)
 			break;
 
+#if !defined(__sun)
 		if (de->d_type != DT_REG)
 			continue;
+#endif
 
 		if (strlen(de->d_name) >= LWS_DISKCACHE_NAME_MAX) {
 			/*
@@ -399,11 +401,16 @@ lws_diskcache_trim(struct lws_diskcache_
 			continue;
 		}
 
-		lds->agg_file_count++;
-
 		lws_snprintf(filepath, sizeof(filepath), "%s/%s", dirpath,
 			     de->d_name);
 
+#if defined(__sun)
+		if (lstat(filepath, &s) != 0 || !S_ISREG(s.st_mode))
+			continue;
+#endif
+
+		lds->agg_file_count++;
+
 		fd = open(filepath, O_RDONLY);
 		if (fd < 0) {
 			lwsl_err("%s: cannot open %s\n", __func__, filepath);
