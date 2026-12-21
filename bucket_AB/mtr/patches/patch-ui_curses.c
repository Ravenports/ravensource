--- ui/curses.c.orig	2026-12-17 13:55:02 UTC
+++ ui/curses.c
@@ -51,7 +51,8 @@
 #elif defined(HAVE_NCURSES_H)
 #include <ncurses.h>
 #elif defined(HAVE_NCURSES_CURSES_H)
-#include <ncurses/curses.h>
+#define NCURSES_WIDECHAR 1
+#include <ncurses/ncurses.h>
 #elif defined(HAVE_CURSES_H)
 #include <curses.h>
 #elif defined(HAVE_CURSESX_H)
