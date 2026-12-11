--- src/gallium/drivers/radeonsi/si_pipe.h.orig	2026-12-09 14:19:27 UTC
+++ src/gallium/drivers/radeonsi/si_pipe.h
@@ -26,6 +26,10 @@
 #include "ac_spm.h"
 #include "si_perfetto.h"
 
+#if defined(__sun__)
+#include <alloca.h>
+#endif
+
 #ifdef __cplusplus
 extern "C" {
 #endif
