--- source/plutovg-font.c.orig	2026-05-18 04:56:54 UTC
+++ source/plutovg-font.c
@@ -119,6 +119,33 @@ typedef CRITICAL_SECTION plutovg_mutex_t
 #define plutovg_mutex_unlock(mutex) LeaveCriticalSection(mutex)
 #define plutovg_mutex_destroy(mutex) DeleteCriticalSection(mutex)
 
+#elif defined(__MidnightBSD__)
+
+#include <pthread.h>
+#include <stdlib.h>
+
+typedef pthread_mutex_t plutovg_mutex_t;
+
+static inline void plutovg_mutex_init(plutovg_mutex_t *mutex)
+{
+    pthread_mutexattr_t attr;
+
+    if (pthread_mutexattr_init(&attr) != 0)
+        abort();
+
+    int rc = pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
+    if (rc == 0)
+        rc = pthread_mutex_init(mutex, &attr);
+
+    pthread_mutexattr_destroy(&attr);
+    if (rc != 0)
+        abort();
+}
+
+#define plutovg_mutex_lock(mutex) pthread_mutex_lock(mutex)
+#define plutovg_mutex_unlock(mutex) pthread_mutex_unlock(mutex)
+#define plutovg_mutex_destroy(mutex) pthread_mutex_destroy(mutex)
+
 #elif defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L && defined(HAVE_THREADS_H) && !defined(__STDC_NO_THREADS__)
 
 #include <threads.h>
