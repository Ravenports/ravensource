--- sope-mime/NGMime/NGMimeMultipartBodyGenerator.m.orig	2026-12-30 09:40:32 UTC
+++ sope-mime/NGMime/NGMimeMultipartBodyGenerator.m
@@ -193,7 +193,7 @@ static inline BOOL _isBoundaryInArray(NG
   NSMutableData *data;
 
   data = (self->useMimeData)
-    ? [[[NGMimeJoinedData alloc] init] autorelease]
+    ? (id)[[[NGMimeJoinedData alloc] init] autorelease]
     : [NSMutableData dataWithCapacity:4096];
   
   enumerator = [_parts objectEnumerator];
@@ -237,7 +237,7 @@ static inline BOOL _isBoundaryInArray(NG
             @"as body of part\n part: %@\n", _part);
 
   data = (self->useMimeData)
-    ? [[[NGMimeJoinedData alloc] init] autorelease]
+    ? (id)[[[NGMimeJoinedData alloc] init] autorelease]
     : [NSMutableData dataWithCapacity:4096];
 
   if ([_delegate respondsToSelector:
