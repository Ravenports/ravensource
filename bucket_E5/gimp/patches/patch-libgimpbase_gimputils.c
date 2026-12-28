--- libgimpbase/gimputils.c.orig	2026-11-02 18:02:54 UTC
+++ libgimpbase/gimputils.c
@@ -61,6 +61,10 @@
 #include <sys/thr.h>
 #endif
 
+#if defined(__sun)
+#include <thread.h>
+#endif
+
 #endif /* G_OS_WIN32 */
 
 #include "gimpbasetypes.h"
@@ -1294,6 +1298,8 @@ gimp_stack_trace_print (const gchar   *p
   DWORD    tid = GetCurrentThreadId ();
 #elif defined(SYS_gettid)
   long     tid = syscall (SYS_gettid);
+#elif defined(__sun)
+  long     tid = (long) thr_self ();
 #elif defined(HAVE_THR_SELF)
   long     tid = 0;
   thr_self (&tid);
