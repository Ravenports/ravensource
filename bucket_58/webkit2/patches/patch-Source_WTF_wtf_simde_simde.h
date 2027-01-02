--- Source/WTF/wtf/simde/simde.h.orig	2026-10-09 16:43:04 UTC
+++ Source/WTF/wtf/simde/simde.h
@@ -4398,10 +4398,12 @@ ALWAYS_INLINE void simde_mm_pause()
 
 IGNORE_WARNINGS_BEGIN("constant-conversion")
 IGNORE_WARNINGS_BEGIN("uninitialized")
+IGNORE_WARNINGS_BEGIN("sign-compare")
 #include <wtf/simde/arm/neon.h>
 #include <wtf/simde/arm/sve.h>
 IGNORE_WARNINGS_END
 IGNORE_WARNINGS_END
+IGNORE_WARNINGS_END
 
 #if defined(_MSC_VER) && defined(__clang__)
 #pragma pop_macro("_MSC_VER")
