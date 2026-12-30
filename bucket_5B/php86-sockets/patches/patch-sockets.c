OmniOS needs IFNAMSIZ definition in <net/if.h>

--- sockets.c.orig	2026-12-15 17:21:45 UTC
+++ sockets.c
@@ -50,9 +50,7 @@
 # include <sys/uio.h>
 # define set_errno(a) (errno = a)
 # include "php_sockets.h"
-# ifdef HAVE_IF_NAMETOINDEX
 #  include <net/if.h>
-# endif
 # if defined(HAVE_LINUX_SOCK_DIAG_H)
 #  include <linux/sock_diag.h>
 # else
