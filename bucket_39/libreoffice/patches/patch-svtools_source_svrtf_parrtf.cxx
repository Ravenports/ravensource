--- svtools/source/svrtf/parrtf.cxx.orig	2026-12-16 22:00:48 UTC
+++ svtools/source/svrtf/parrtf.cxx
@@ -53,6 +53,7 @@ SvRTFParser::~SvRTFParser()
 {
 }
 
+#include <cstdio>
 
 int SvRTFParser::GetNextToken_()
 {
