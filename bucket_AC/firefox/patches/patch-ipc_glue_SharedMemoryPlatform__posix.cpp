--- ipc/glue/SharedMemoryPlatform_posix.cpp.orig	2026-11-18 22:06:18 UTC
+++ ipc/glue/SharedMemoryPlatform_posix.cpp
@@ -476,7 +476,7 @@ bool Platform::Protect(char* aAddr, size
 }
 
 void* Platform::FindFreeAddressSpace(size_t aSize) {
-#ifndef __FreeBSD__
+#if !defined(__FreeBSD__) && !defined(__DragonFly__)
   constexpr int flags = MAP_ANONYMOUS | MAP_NORESERVE | MAP_PRIVATE;
 #else
   constexpr int flags = MAP_ANONYMOUS | MAP_PRIVATE;
