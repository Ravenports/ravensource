--- modules/core/include/opencv2/core/traits.hpp.orig	2026-11-05 11:18:05 UTC
+++ modules/core/include/opencv2/core/traits.hpp
@@ -171,6 +171,7 @@ public:
          };
 };
 
+#if !(defined(__sun) && defined(_CHAR_IS_SIGNED))
 template<> class DataType<char>
 {
 public:
@@ -185,6 +186,7 @@ public:
            type         = CV_MAKETYPE(depth, channels)
          };
 };
+#endif
 
 template<> class DataType<ushort>
 {
