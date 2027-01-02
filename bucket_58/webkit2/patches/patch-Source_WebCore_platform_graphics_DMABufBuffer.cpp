--- Source/WebCore/platform/graphics/DMABufBuffer.cpp.orig	2026-10-09 16:43:08 UTC
+++ Source/WebCore/platform/graphics/DMABufBuffer.cpp
@@ -26,9 +26,11 @@
 #include "config.h"
 #include "DMABufBuffer.h"
 
-#if USE(GBM)
+#if USE(LIBDRM)
 #include "CoordinatedPlatformLayerBuffer.h"
+# if USE(GBM)
 #include "GBMVersioning.h"
+# endif
 #include "GLDisplay.h"
 #include <atomic>
 #include <drm_fourcc.h>
@@ -75,6 +77,7 @@ std::optional<DMABufBuffer::Attributes>
     return DMABufBuffer::Attributes { WTF::move(m_attributes.size), std::exchange(m_attributes.fourcc, 0), WTF::move(m_attributes.fds), WTF::move(m_attributes.offsets), WTF::move(m_attributes.strides), std::exchange(m_attributes.modifier, 0) };
 }
 
+# if USE(GBM)
 std::optional<DMABufBufferAttributes> DMABufBufferAttributes::fromGBMBufferObject(struct gbm_bo* bo, EnableModifiers enableModifiers)
 {
     if (!bo)
@@ -102,6 +105,7 @@ std::optional<DMABufBufferAttributes> DM
 
     return attributes;
 }
+# endif
 
 EGLImage DMABufBuffer::createEGLImage(GLDisplay& display) const
 {
@@ -179,4 +183,4 @@ std::optional<Vector<EGLint>> DMABufBuff
 
 } // namespace WebCore
 
-#endif // USE(GBM)
+#endif // USE(LIBDRM)
