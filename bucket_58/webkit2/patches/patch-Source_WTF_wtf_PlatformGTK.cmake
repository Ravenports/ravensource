--- Source/WTF/wtf/PlatformGTK.cmake.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/PlatformGTK.cmake
@@ -70,7 +70,7 @@ if (CMAKE_SYSTEM_NAME MATCHES "Linux")
 
         unix/MemoryPressureHandlerUnix.cpp
     )
-elseif (CMAKE_SYSTEM_NAME MATCHES "FreeBSD" OR CMAKE_SYSTEM_NAME MATCHES "QNX")
+elseif (CMAKE_SYSTEM_NAME MATCHES "FreeBSD|QNX|DragonFly|MidnightBSD")
     list(APPEND WTF_SOURCES
         generic/MemoryFootprintGeneric.cpp
 
