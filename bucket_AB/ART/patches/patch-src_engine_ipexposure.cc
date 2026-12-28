--- src/engine/ipexposure.cc.orig	2026-12-12 08:23:50 UTC
+++ src/engine/ipexposure.cc
@@ -20,6 +20,7 @@
 // extracted and datapted from ImProcFunctions::rgbProc (improcfun.cc) of
 // RawTherapee
 
+#include <cmath>
 #include "color.h"
 #include "curves.h"
 #include "improcfun.h"
@@ -48,7 +49,7 @@ void ImProcFunctions::expcomp(Imagefloat
 
     img->setMode(Imagefloat::Mode::RGB, multiThread);
 
-    const float exp_scale = pow(2.f, expparams->expcomp);
+    const float exp_scale = static_cast<float>(std::exp2(expparams->expcomp));
     const float black = expparams->black * 2000.f;
 #ifdef ART_SIMD
     vfloat exp_scalev = F2V(exp_scale);
