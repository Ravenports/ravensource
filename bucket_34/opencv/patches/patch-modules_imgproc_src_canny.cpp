--- modules/imgproc/src/canny.cpp.orig	2026-11-05 11:18:05 UTC
+++ modules/imgproc/src/canny.cpp
@@ -463,7 +463,7 @@ public:
 
                 for (; j <= src.cols - VTraits<v_int8>::vlanes(); j += VTraits<v_int8>::vlanes())
                 {
-                    v_store_aligned((signed char*)(_pmap + j), v_one);
+                    v_store_aligned(reinterpret_cast<schar*>(_pmap + j), v_one);
                     v_int8 v_cmp = v_pack(v_pack(v_gt(vx_load_aligned((const int *)(_mag_a + j)), v_low),
                                                  v_gt(vx_load_aligned((const int *)(_mag_a + j + VTraits<v_int32>::vlanes())), v_low)),
                                           v_pack(v_gt(vx_load_aligned((const int *)(_mag_a + j + 2 * VTraits<v_int32>::vlanes())), v_low),
