--- mesonbuild/linkers/linkers.py.orig	2026-12-21 19:24:51 UTC
+++ mesonbuild/linkers/linkers.py
@@ -744,7 +744,7 @@ class GnuLikeDynamicLinkerMixin(DynamicL
         return ['-pthread']
 
     def no_undefined_args(self) -> T.List[str]:
-        return self._apply_prefix('--no-undefined')
+        return []
 
     def fatal_warnings(self) -> T.List[str]:
         return self._apply_prefix('--fatal-warnings')
@@ -1677,7 +1677,13 @@ class SolarisDynamicLinker(PosixDynamicL
     def get_link_whole_for(self, args: T.List[str]) -> T.List[str]:
         if not args:
             return args
-        return self._apply_prefix('--whole-archive') + args + self._apply_prefix('--no-whole-archive')
+        return (
+            self._apply_prefix('-z') +
+            self._apply_prefix('allextract') +
+            args +
+            self._apply_prefix('-z') +
+            self._apply_prefix('defaultextract')
+        )
 
     def get_pie_args(self) -> T.List[str]:
         # Available in Solaris 11.2 and later
