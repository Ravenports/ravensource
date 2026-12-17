--- cmake/modules/FindLua.cmake.orig	2026-12-02 18:07:49 UTC
+++ cmake/modules/FindLua.cmake
@@ -320,7 +320,7 @@ if (Lua_VERSION)
 endif ()
 
 find_library(LUA_LIBRARY
-  NAMES ${_lua_library_names} lua
+  NAMES ${_lua_library_names} lua-5.2
   NAMES_PER_DIR
   HINTS
     ${LUA_HINTS}
