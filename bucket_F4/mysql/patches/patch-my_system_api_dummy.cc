--- /dev/null	2026-12-26 21:19:43 UTC
+++ components/library_mysys/my_system_api/my_system_api_dummy.cc
@@ -0,0 +1,10 @@
+#include <cstdint>
+#include "my_system_api.h"
+
+uint32_t num_vcpus_using_affinity() {
+  return 0;
+}
+
+uint32_t num_vcpus_using_config() {
+  return 0;
+}
