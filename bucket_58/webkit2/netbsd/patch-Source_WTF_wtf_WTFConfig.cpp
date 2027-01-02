--- Source/WTF/wtf/WTFConfig.cpp.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/WTFConfig.cpp
@@ -42,11 +42,6 @@
 #include <windows.h>
 #endif
 
-#if defined(__has_include)
-#if __has_include(<libproc.h>)
-#endif // __has_include(<libproc.h>)
-#endif // defined(__has_include)
-
 #if PLATFORM(COCOA)
 #include <wtf/spi/cocoa/MachVMSPI.h>
 #include <mach/mach.h>
