--- Source/WTF/wtf/NumberOfCores.cpp.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/NumberOfCores.cpp
@@ -34,6 +34,7 @@
 #if OS(DARWIN)
 #include <sys/sysctl.h>
 #elif OS(LINUX) || OS(AIX) || OS(OPENBSD) || OS(NETBSD) || OS(FREEBSD) || OS(HAIKU)
+#include <stdio.h> // sscanf
 #include <unistd.h>
 #elif OS(QNX)
 #include <sys/syspage.h>
