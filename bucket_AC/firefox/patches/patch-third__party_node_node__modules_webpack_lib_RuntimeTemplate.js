--- third_party/node/node_modules/webpack/lib/RuntimeTemplate.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/webpack/lib/RuntimeTemplate.js
@@ -118,11 +118,11 @@ function getGlobalObject(definition) {
 
 	if (
 		// identifier, we do not need real identifier regarding ECMAScript/Unicode
-		/^[_\p{L}][_0-9\p{L}]*$/iu.test(trimmed) ||
+		/^[A-Za-z_][A-Za-z_0-9]*$/.test(trimmed) ||
 		// iife
 		// call expression
 		// expression in parentheses
-		/^(?:[_\p{L}][_0-9\p{L}]*)?\(.*\)$/iu.test(trimmed)
+		/^(?:[A-Za-z_][A-Za-z_0-9]*)?\(.*\)$/.test(trimmed)
 	) {
 		return trimmed;
 	}
