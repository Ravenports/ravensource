--- Source/WTF/wtf/AvailableMemory.h.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/AvailableMemory.h
@@ -32,7 +32,7 @@ namespace WTF {
 
 WTF_EXPORT_PRIVATE size_t availableMemory();
 
-#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD)
+#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD) || defined(__MidnightBSD__)
 struct MemoryStatus {
     MemoryStatus(size_t memoryFootprint, double percentAvailableMemoryInUse)
         : memoryFootprint(memoryFootprint)
@@ -55,7 +55,7 @@ inline double percentAvailableMemoryInUs
 
 inline bool isUnderMemoryPressure()
 {
-#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD)
+#if PLATFORM(IOS_FAMILY) || OS(LINUX) || OS(FREEBSD) || defined(__MidnightBSD__)
     constexpr double memoryPressureThreshold = 0.75;
     return percentAvailableMemoryInUse() > memoryPressureThreshold;
 #else
