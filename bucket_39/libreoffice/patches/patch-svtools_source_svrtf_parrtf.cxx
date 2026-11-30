--- svtools/source/svrtf/parrtf.cxx.orig	2026-11-09 22:45:30 UTC
+++ svtools/source/svrtf/parrtf.cxx
@@ -53,6 +53,7 @@ SvRTFParser::~SvRTFParser()
 {
 }
 
+#include <cstdio>
 
 int SvRTFParser::GetNextToken_()
 {
