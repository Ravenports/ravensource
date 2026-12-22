--- cmake/modules/FindCursesAndPanel.cmake.orig	2026-12-15 06:55:44 UTC
+++ cmake/modules/FindCursesAndPanel.cmake
@@ -7,12 +7,7 @@
 include(CMakePushCheckState)
 
 function(lldb_check_curses_tinfo CURSES_INCLUDE_DIRS CURSES_LIBRARIES CURSES_HAS_TINFO)
-  cmake_reset_check_state()
-  set(CMAKE_REQUIRED_INCLUDES "${CURSES_INCLUDE_DIRS}")
-  set(CMAKE_REQUIRED_LIBRARIES "${CURSES_LIBRARIES}")
-  # acs_map is one of many symbols that are part of tinfo but could
-  # be bundled in curses.
-  check_symbol_exists(acs_map "curses.h" CURSES_HAS_TINFO)
+  set(${CURSES_HAS_TINFO} TRUE PARENT_SCOPE)
 endfunction()
 
 if(CURSES_INCLUDE_DIRS AND CURSES_LIBRARIES AND PANEL_LIBRARIES)
