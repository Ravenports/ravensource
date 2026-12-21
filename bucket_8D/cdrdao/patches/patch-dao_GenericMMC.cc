--- dao/GenericMMC.cc.orig	2026-12-12 08:56:06 UTC
+++ dao/GenericMMC.cc
@@ -2209,7 +2209,7 @@ CdRawToc *GenericMMC::getRawToc(int sess
         return NULL;
     }
 
-    dataLen = ((reqData[0] << 8) | reqData[1]) + 2;
+    dataLen = (dataLen + 1) & ~1;
 
     log_message(4, "Raw toc data len: %d", dataLen);
 
