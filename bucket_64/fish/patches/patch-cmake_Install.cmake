--- cmake/Install.cmake.orig	2026-05-07 16:02:14 UTC
+++ cmake/Install.cmake
@@ -71,7 +71,7 @@ function(FISH_TRY_CREATE_DIRS)
         else()
             set(abs_dir "\$ENV{DESTDIR}${dir}")
         endif()
-        install(SCRIPT CODE "
+        install(CODE "
             EXECUTE_PROCESS(COMMAND mkdir -p ${abs_dir} OUTPUT_QUIET ERROR_QUIET)
             execute_process(COMMAND chmod 755 ${abs_dir} OUTPUT_QUIET ERROR_QUIET)
         ")
@@ -126,7 +126,7 @@ fish_create_dirs(
     ${rel_datadir}/fish/vendor_conf.d
 )
 
-fish_try_create_dirs(${rel_datadir}/pkgconfig)
+fish_try_create_dirs(${rel_datadir}/../lib/pkgconfig)
 configure_file(fish.pc.in fish.pc.noversion @ONLY)
 
 add_custom_command(
@@ -142,7 +142,7 @@ add_custom_target(build_fish_pc ALL DEPE
 
 install(
     FILES ${CMAKE_CURRENT_BINARY_DIR}/fish.pc
-    DESTINATION ${rel_datadir}/pkgconfig
+    DESTINATION ${rel_datadir}/../lib/pkgconfig
 )
 
 install(
