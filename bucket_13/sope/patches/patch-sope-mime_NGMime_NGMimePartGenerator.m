--- sope-mime/NGMime/NGMimePartGenerator.m.orig	2026-11-21 06:01:41 UTC
+++ sope-mime/NGMime/NGMimePartGenerator.m
@@ -236,7 +236,7 @@ static BOOL       debugOn = NO;
   NSEnumerator     *headerFieldNames = nil;
   NSString         *headerFieldName  = nil;
   NGMutableHashMap *addHeaders       = nil;
-  NSMutableData    *data;
+  id data;
   NSMutableArray *allHeaderFieldNames;
   NSUInteger index;
 
