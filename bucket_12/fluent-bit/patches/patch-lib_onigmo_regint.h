--- lib/onigmo/regint.h.orig	2026-12-14 21:02:08 UTC
+++ lib/onigmo/regint.h
@@ -242,7 +242,7 @@
 # define xsnprintf   sprintf_s
 # define xstrcat(dest,src,size)   strcat_s(dest,size,src)
 #else
-# define xalloca     alloca
+# define xalloca     __builtin_alloca
 # define xvsnprintf  vsnprintf
 # define xsnprintf   snprintf
 # define xstrcat(dest,src,size)	  strcat(dest,src)
