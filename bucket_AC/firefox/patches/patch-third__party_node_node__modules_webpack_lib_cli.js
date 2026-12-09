Fix build for nodejs without ICU capability (NetBSD)

--- third_party/node/node_modules/webpack/lib/cli.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/webpack/lib/cli.js
@@ -97,10 +97,10 @@ const getArguments = (schema = webpackSc
 			.replace(/\./g, "-")
 			.replace(/\[\]/g, "")
 			.replace(
-				/(\p{Uppercase_Letter}+|\p{Lowercase_Letter}|\d)(\p{Uppercase_Letter}+)/gu,
+				/([A-Z]+|[a-z]|\d)([A-Z]+)/g,
 				"$1-$2"
 			)
-			.replace(/-?[^\p{Uppercase_Letter}\p{Lowercase_Letter}\d]+/gu, "-")
+			.replace(/-?[^A-Za-z\d]+/g, "-")
 			.toLowerCase();
 
 	/**
