--- terps/scarier/core/sctypes.h.orig	2026-11-29 20:09:59 UTC
+++ terps/scarier/core/sctypes.h
@@ -80,6 +80,10 @@ static const scr_char *const WHITESPACE
  */
 #define scr_setjmp(buffer)        setjmp (buffer)
 #define scr_longjmp(buffer, val)  longjmp ((buffer), (val))
+#elif defined(__sun) && defined(__cplusplus)
+/* illumos declares the underscore variants in std for C++. */
+#define scr_setjmp(buffer)        std::_setjmp (buffer)
+#define scr_longjmp(buffer, val)  std::_longjmp ((buffer), (val))
 #else
 #define scr_setjmp(buffer)        _setjmp (buffer)
 #define scr_longjmp(buffer, val)  _longjmp ((buffer), (val))
