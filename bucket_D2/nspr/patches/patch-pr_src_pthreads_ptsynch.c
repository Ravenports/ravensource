--- pr/src/pthreads/ptsynch.c.orig	2026-11-18 18:00:24 UTC
+++ pr/src/pthreads/ptsynch.c
@@ -928,7 +928,8 @@ PR_DeleteSemaphore(const char* name)
  * From the semctl(2) man page in glibc 2.0
  */
 #if (defined(__GNU_LIBRARY__) && !defined(_SEM_SEMUN_UNDEFINED)) || \
-    (defined(FREEBSD) && __FreeBSD_version < 1200059) ||            \
+    (defined(FREEBSD) && __FreeBSD_version < 1200059 && !defined(__MidnightBSD__)) || \
+    defined(__DragonFly__) ||                                       \
     defined(OPENBSD) || defined(DARWIN)
 /* union semun is defined by including <sys/sem.h> */
 #else
