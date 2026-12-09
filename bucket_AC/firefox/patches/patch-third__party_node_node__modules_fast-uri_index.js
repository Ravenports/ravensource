--- third_party/node/node_modules/fast-uri/index.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/fast-uri/index.js
@@ -81,7 +81,7 @@ function resolve (baseURI, relativeURI,
   // parser can reject them even though fast-uri preserves them safely as RFC
   // 3986 data. A raw non-ASCII host must still fail closed if conversion fails.
   const encodedASCIIHost = resolvedHost && resolvedHost.indexOf('%') !== -1 &&
-    !/\P{ASCII}/u.test(resolvedHost)
+    !/[^\x00-\x7F]/u.test(resolvedHost)
   if (resolved.error && !encodedASCIIHost) {
     throw new Error(resolved.error)
   }
