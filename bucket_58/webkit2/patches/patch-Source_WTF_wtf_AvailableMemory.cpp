--- Source/WTF/wtf/AvailableMemory.cpp.orig	2026-12-18 12:09:49 UTC
+++ Source/WTF/wtf/AvailableMemory.cpp
@@ -46,7 +46,7 @@
 #endif
 #if OS(LINUX)
 #include <fcntl.h>
-#elif OS(FREEBSD)
+#elif OS(FREEBSD) || defined(__MidnightBSD__)
 #include <sys/sysctl.h>
 #include <sys/types.h>
 #include <sys/user.h>
@@ -182,7 +182,7 @@ size_t availableMemory()
     return availableMemory;
 }
 
-#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD)
+#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD) || defined(__MidnightBSD__)
 MemoryStatus memoryStatus()
 {
 #if PLATFORM(IOS_FAMILY)
@@ -195,7 +195,7 @@ MemoryStatus memoryStatus()
 #elif OS(LINUX)
     auto& memory = LinuxMemory::singleton();
     size_t memoryFootprint = memory.footprint();
-#elif OS(FREEBSD)
+#elif OS(FREEBSD) || defined(__MidnightBSD__)
     struct kinfo_proc info;
     size_t infolen = sizeof(info);
 
@@ -203,7 +203,11 @@ MemoryStatus memoryStatus()
 
     size_t memoryFootprint = 0;
     if (!sysctl(mib.data(), mib.size(), &info, &infolen, nullptr, 0))
+# if defined(__DragonFly__)
+        memoryFootprint = static_cast<size_t>(info.kp_vm_rssize) * pageSize();
+# else
         memoryFootprint = static_cast<size_t>(info.ki_rssize) * pageSize();
+# endif
 #endif
 
     double percentInUse = static_cast<double>(memoryFootprint) / static_cast<double>(availableMemory());
