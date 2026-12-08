For bcopy on SunOS
Remove specially callout for NetBSD

--- def.h.orig	2026-07-19 15:45:19 UTC
+++ def.h
@@ -12,15 +12,12 @@
 
 #include <sys/types.h>
 #include <unistd.h>
+#include <strings.h>
 
 #include	"chrdef.h"
 
 #include "compat.h"
 
-#ifdef __NetBSD__
-#include <bsd/stdlib.h>
-#endif
-
 #if defined(__APPLE__) || defined(__FreeBSD__) || defined(__DragonFly__)
 #  define LOGIN_NAME_MAX _POSIX_LOGIN_NAME_MAX
 #endif
