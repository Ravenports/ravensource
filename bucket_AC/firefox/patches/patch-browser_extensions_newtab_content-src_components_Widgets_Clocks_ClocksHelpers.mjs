--- browser/extensions/newtab/content-src/components/Widgets/Clocks/ClocksHelpers.mjs.orig	2026-12-01 07:43:36 UTC
+++ browser/extensions/newtab/content-src/components/Widgets/Clocks/ClocksHelpers.mjs
@@ -305,7 +305,7 @@ export const normalizeCityQuery = value
     .toLowerCase()
     // Dropped rather than spaced, so "D.C." folds to "dc" and not "d c".
     .replace(/['\u2019.]/g, "")
-    .replace(/[^\p{L}\p{N}+:]+/gu, " ")
+    .replace(new RegExp("[^\\p{L}\\p{N}+:]+", "gu"), " ")
     .trim();
   return PREFIX_EXPANSIONS.reduce(
     (text, [pattern, expanded]) => text.replace(pattern, expanded),
