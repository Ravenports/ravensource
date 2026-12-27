--- wsutil/socket.c.orig	2026-12-16 18:58:36 UTC
+++ wsutil/socket.c
@@ -177,15 +177,15 @@ static int ws_getpeereid(int sock, uid_t
     return getpeereid(sock, euid, egid);
 #elif defined(HAVE_GETPEERUCRED)
     // Solaris/Illumos without getpeereid()
-    struct ucred *cred;
-    bool peer_euid_is_ours;
+    ucred_t *cred = NULL;
 
-    if (getpeerucred(sock, ucred) == -1) {
+    if (getpeerucred(sock, &cred) == -1) {
         return -1;
     }
 
-    *euid = ucred_geteuid(ucred);
-    *guid = ucred_getegid(ucred);
+    *euid = ucred_geteuid(cred);
+    *egid = ucred_getegid(cred);
+    ucred_free(cred);
     return 0;
 #elif defined(HAVE_STRUCT_UCRED)
     // Linux, Haiku
