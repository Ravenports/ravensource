--- autotests/unit/file/documentcontenttest.cpp.orig	2026-12-04 12:53:13 UTC
+++ autotests/unit/file/documentcontenttest.cpp
@@ -8,6 +8,7 @@
 #include "document.h"
 #include "extractor/result.h"
 
+#include <cmath>
 #include <QTest>
 
 using namespace Baloo;
@@ -159,7 +160,7 @@ void DocumentContentTest::benchmarkResul
         for (int i = 0; i < termCount; i++) {
             QString term{u" term" + QString::number(i, 16)};
             float exp = std::min(log2(termCount) - log2(i + 2.0) + 1.0, 32.0);
-            int occurences = pow(1.8, exp);
+            int occurences = static_cast<int>(std::pow(1.8, static_cast<double>(exp)));
             for (int j = 0; j < occurences; j++) {
                 out += term;
             }
