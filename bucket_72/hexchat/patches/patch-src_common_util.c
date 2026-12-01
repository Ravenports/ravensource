--- src/common/util.c.orig	2026-02-19 20:23:53 UTC
+++ src/common/util.c
@@ -1435,7 +1435,7 @@ challengeauth_response (const char *user
 	char *passhash;
 	char *key;
 	char *keyhash;
-	unsigned char *digest;
+	unsigned char digest[EVP_MAX_MD_SIZE];
 	GString *buf = g_string_new_len (NULL, SHA256_DIGEST_LENGTH * 2);
 
 	user = rfc_strlower (username); /* convert username to lowercase as per the RFC */
@@ -1451,7 +1451,7 @@ challengeauth_response (const char *user
 	keyhash = str_sha256hash (key);
 	g_free (key);
 
-	digest = HMAC (EVP_sha256 (), keyhash, strlen (keyhash), (unsigned char *) challenge, strlen (challenge), NULL, NULL);
+	HMAC (EVP_sha256 (), keyhash, strlen (keyhash), (const unsigned char *) challenge, strlen (challenge), digest, NULL);
 	g_free (keyhash);
 
 	for (i = 0; i < SHA256_DIGEST_LENGTH; i++)
