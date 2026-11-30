--- shell/source/unix/exec/shellexec.cxx.orig	2026-11-09 22:45:30 UTC
+++ shell/source/unix/exec/shellexec.cxx
@@ -190,7 +190,7 @@ void SAL_CALL ShellExec::execute( const
         aBuffer.append(" --");
 #else
         // Just use xdg-open on non-Mac
-        aBuffer.append("xdg-open");
+        aBuffer.append("%%LOCALBASE%%/bin/xdg-open");
 #endif
         aBuffer.append(" ");
         escapeForShell(aBuffer, OUStringToOString(aURL, osl_getThreadTextEncoding()));
