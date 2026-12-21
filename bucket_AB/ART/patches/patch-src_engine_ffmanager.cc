--- src/engine/ffmanager.cc.orig	2026-12-12 08:23:50 UTC
+++ src/engine/ffmanager.cc
@@ -105,10 +105,10 @@ double ffInfo::distance(const std::strin
     }
 
     double dAperture = 2 * (log(this->aperture) - log(aperture)) /
-                       log(2); // more important for vignette
+                       log(2.0); // more important for vignette
     double dfocallength =
-        (log(this->focallength / 100.) - log(focallength / 100.)) /
-        log(2); // more important for PRNU
+        (log(this->focallength / 100.0) - log(focallength / 100.0)) /
+        log(2.0); // more important for PRNU
 
     return sqrt(dfocallength * dfocallength + dAperture * dAperture);
 }
