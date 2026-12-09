--- third_party/node/node_modules/@discoveryjs/json-ext/src/stringify-stream.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/@discoveryjs/json-ext/src/stringify-stream.js
@@ -23,7 +23,7 @@ const hasOwnProperty = Object.prototype.
 const wellformedStringStringify = JSON.stringify('\ud800') === '"\\ud800"'
     ? JSON.stringify
     : s => JSON.stringify(s).replace(
-        /\p{Surrogate}/gu,
+	/[\uD800-\uDFFF]/gu,
         m => `\\u${m.charCodeAt(0).toString(16)}`
     );
 
