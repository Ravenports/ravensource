--- src/engine/remote/unix_socket.cc.orig	2026-12-12 08:23:50 UTC
+++ src/engine/remote/unix_socket.cc
@@ -30,6 +30,9 @@
 #include <sys/types.h>
 #include <sys/un.h>
 #include <unistd.h>
+#if defined(__sun)
+#include <ucred.h>
+#endif
 
 namespace art { namespace engine { namespace remote { namespace ipc {
 
@@ -161,6 +164,14 @@ bool peer_is_self(int fd)
     socklen_t len = sizeof(cr);
     return getsockopt(fd, SOL_SOCKET, SO_PEERCRED, &cr, &len) == 0 &&
            cr.uid == geteuid();
+#elif defined(__sun)
+    ucred_t *cred = nullptr;
+    if (getpeerucred(fd, &cred) != 0) {
+        return false;
+    }
+    const bool same_user = ucred_geteuid(cred) == geteuid();
+    ucred_free(cred);
+    return same_user;
 #else
     uid_t u;
     gid_t g;
