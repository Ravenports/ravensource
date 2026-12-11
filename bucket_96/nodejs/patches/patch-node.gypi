--- node.gypi.orig	2026-12-09 00:37:45 UTC
+++ node.gypi
@@ -327,6 +327,7 @@
     [ 'OS=="solaris"', {
       'libraries': [
         '-lkstat',
+        '-lsocket',
         '-lumem',
       ],
       'defines!': [
