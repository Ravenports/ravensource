--- erts/emulator/nifs/common/prim_tty_nif.c.orig	2026-12-09 09:32:12 UTC
+++ erts/emulator/nifs/common/prim_tty_nif.c
@@ -46,16 +46,8 @@
 #include <locale.h>
 #if defined(HAVE_TERMCAP)
 #  include <termios.h>
-#  if defined(HAVE_NCURSES_CURSES_H)
 #    include <ncurses/curses.h>
 #    include <ncurses/term.h>
-#  elif defined(HAVE_CURSES_H) && defined(HAVE_TERM_H)
-#    include <curses.h>
-#    include <term.h>
-#  else
-/* We detected TERMCAP support, but could not find the correct headers to include */
-#    undef HAVE_TERMCAP
-#  endif
 #  if !defined(NCURSES_CONST)
 #    define NCURSES_CONST
 #  endif
@@ -901,11 +893,7 @@ static unsigned char static_tputs_buffer
 #endif
 static unsigned char *tputs_buffer;
 
-#if defined(__sun) && defined(__SVR4) /* Solaris */
-static int tty_puts_putc(char c) {
-#else
 static int tty_puts_putc(int c) {
-#endif
 
     /* If we have a terminal that does a lot of padding, then it might be
        that a lot of text is generated here. Those types of terminals are
