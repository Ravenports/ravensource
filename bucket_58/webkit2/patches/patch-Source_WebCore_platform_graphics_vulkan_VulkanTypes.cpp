--- Source/WebCore/platform/graphics/vulkan/VulkanTypes.cpp.orig	2026-12-18 12:09:49 UTC
+++ Source/WebCore/platform/graphics/vulkan/VulkanTypes.cpp
@@ -33,17 +33,22 @@
 #include "VulkanUtilities.h"
 #include <epoxy/egl.h>
 #include <epoxy/gl.h>
+#include <fcntl.h>
 #include <sys/stat.h>
+#if OS(LINUX)
 #include <sys/sysmacros.h>
+#else
+#include <sys/types.h>
+#endif
 #include <wtf/Scope.h>
 #include <wtf/text/CStringView.h>
 #include <wtf/text/StringBuilder.h>
+#include <wtf/unix/UnixFileDescriptor.h>
 
 #if USE(GBM)
 #include "DRMDeviceManager.h"
 #include "GBMDevice.h"
 #include "PlatformDisplayGBM.h"
-#include <fcntl.h>
 #include <gbm.h>
 #endif
 
