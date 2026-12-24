No libbbsd on solaris, so add support for err.h
err=>warn: Make sure sndiod can be started inside jails as root

--- sndiod/sndiod.c.orig	2026-10-15 10:05:00 UTC
+++ sndiod/sndiod.c
@@ -19,7 +19,11 @@
 #include <sys/resource.h>
 #include <sys/socket.h>
 
+#if defined(__sun)
+#include <stdarg.h>
+#else
 #include <err.h>
+#endif
 #include <errno.h>
 #include <fcntl.h>
 #include <grp.h>
@@ -85,6 +89,49 @@
 #define DEFAULT_BITS	16
 #endif
 
+#if defined(__sun)
+/* warn: prints message + errno string, does NOT exit */
+static void warn(const char *fmt, ...) {
+    va_list ap;
+    va_start(ap, fmt);
+    vfprintf(stderr, fmt, ap);
+    fprintf(stderr, ": %s\n", strerror(errno));
+    va_end(ap);
+}
+
+/* warnx: prints message without an errno string; does NOT exit */
+static void warnx(const char *fmt, ...) {
+    va_list ap;
+
+    va_start(ap, fmt);
+    if (fmt != NULL)
+        vfprintf(stderr, fmt, ap);
+    va_end(ap);
+
+    fputc('\n', stderr);
+}
+
+/* errx: prints message, does NOT print errno, EXITS */
+static void errx(int eval, const char *fmt, ...) {
+    va_list ap;
+    va_start(ap, fmt);
+    vfprintf(stderr, fmt, ap);
+    fprintf(stderr, "\n");
+    va_end(ap);
+    exit(eval);
+}
+
+/* keeping err here just in case you still need it */
+static void err(int eval, const char *fmt, ...) {
+    va_list ap;
+    va_start(ap, fmt);
+    vfprintf(stderr, fmt, ap);
+    fprintf(stderr, ": %s\n", strerror(errno));
+    va_end(ap);
+    exit(eval);
+}
+#endif
+
 void sigint(int);
 void sighup(int);
 void opt_ch(int *, int *);
@@ -643,7 +690,7 @@ main(int argc, char **argv)
 	}
 	if (pw != NULL) {
 		if (setpriority(PRIO_PROCESS, 0, SNDIO_PRIO) == -1)
-			err(1, "setpriority");
+			warn("setpriority");
 		if (setgroups(1, &pw->pw_gid) == -1 ||
 		    setgid(pw->pw_gid) == -1 ||
 		    setuid(pw->pw_uid) == -1)
