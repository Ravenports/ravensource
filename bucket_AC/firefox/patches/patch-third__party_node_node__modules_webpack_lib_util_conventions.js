--- third_party/node/node_modules/webpack/lib/util/conventions.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/webpack/lib/util/conventions.js
@@ -21,7 +21,7 @@ const preserveCamelCase = (string) => {
 	for (let i = 0; i < result.length; i++) {
 		const character = result[i];
 
-		if (isLastCharLower && /\p{Lu}/u.test(character)) {
+		if (isLastCharLower && /[A-Z]/.test(character)) {
 			result = `${result.slice(0, i)}-${result.slice(i)}`;
 			isLastCharLower = false;
 			isLastLastCharUpper = isLastCharUpper;
@@ -30,7 +30,7 @@ const preserveCamelCase = (string) => {
 		} else if (
 			isLastCharUpper &&
 			isLastLastCharUpper &&
-			/\p{Ll}/u.test(character)
+			/[a-z]/.test(character)
 		) {
 			result = `${result.slice(0, i - 1)}-${result.slice(i - 1)}`;
 			isLastLastCharUpper = isLastCharUpper;
@@ -76,8 +76,8 @@ module.exports.camelCase = (input) => {
 	return result
 		.replace(/^[_.\- ]+/, "")
 		.toLowerCase()
-		.replace(/[_.\- ]+([\p{Alpha}\p{N}_]|$)/gu, (_, p1) => p1.toUpperCase())
-		.replace(/\d+([\p{Alpha}\p{N}_]|$)/gu, (m) => m.toUpperCase());
+		.replace(/[_.\- ]+([A-Za-z0-9_]|$)/g, (_, p1) => p1.toUpperCase())
+		.replace(/\d+([A-Za-z0-9_]|$)/g, (m) => m.toUpperCase());
 };
 
 /**
