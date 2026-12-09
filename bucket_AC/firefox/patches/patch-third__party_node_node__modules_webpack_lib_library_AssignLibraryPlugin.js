--- third_party/node/node_modules/webpack/lib/library/AssignLibraryPlugin.js.orig	2026-12-01 07:43:35 UTC
+++ third_party/node/node_modules/webpack/lib/library/AssignLibraryPlugin.js
@@ -36,7 +36,7 @@ const AbstractLibraryPlugin = require(".
 const KEYWORD_REGEX =
 	/^(?:await|break|case|catch|class|const|continue|debugger|default|delete|do|else|enum|export|extends|false|finally|for|function|if|implements|import|in|instanceof|interface|let|new|null|package|private|protected|public|return|super|switch|static|this|throw|try|true|typeof|var|void|while|with|yield)$/;
 const IDENTIFIER_REGEX =
-	/^[\p{L}\p{Nl}$_][\p{L}\p{Nl}$\p{Mn}\p{Mc}\p{Nd}\p{Pc}]*$/iu;
+	/^[A-Za-z$_][A-Za-z0-9$_]*$/;
 
 /**
  * Validates the library name by checking for keywords and valid characters
