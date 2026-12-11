--- src/amd/compiler/aco_ir.h.orig	2026-12-09 14:19:27 UTC
+++ src/amd/compiler/aco_ir.h
@@ -26,6 +26,10 @@
 #include <memory>
 #include <vector>
 
+#if defined(__sun__)
+#include <alloca.h>
+#endif
+
 typedef struct nir_shader nir_shader;
 typedef struct nir_parameter nir_parameter;
 
