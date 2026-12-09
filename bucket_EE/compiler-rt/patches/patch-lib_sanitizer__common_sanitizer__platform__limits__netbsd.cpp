--- lib/sanitizer_common/sanitizer_platform_limits_netbsd.cpp.orig	2026-11-30 20:42:02 UTC
+++ lib/sanitizer_common/sanitizer_platform_limits_netbsd.cpp
@@ -47,7 +47,6 @@
 #include <sys/ioctl_compat.h>
 #include <sys/joystick.h>
 #include <sys/ksyms.h>
-#include <sys/lua.h>
 #include <sys/midiio.h>
 #include <sys/mtio.h>
 #include <sys/power.h>
@@ -865,10 +864,10 @@ unsigned struct_ksyms_gvalue_sz = sizeof
 unsigned struct_ksyms_ogsymbol_sz = sizeof(ksyms_ogsymbol);
 unsigned struct_kttcp_io_args_sz = sizeof(kttcp_io_args);
 unsigned struct_ltchars_sz = sizeof(ltchars);
-unsigned struct_lua_create_sz = sizeof(struct lua_create);
-unsigned struct_lua_info_sz = sizeof(struct lua_info);
-unsigned struct_lua_load_sz = sizeof(struct lua_load);
-unsigned struct_lua_require_sz = sizeof(lua_require);
+unsigned struct_lua_create_sz = 0;
+unsigned struct_lua_info_sz = 0;
+unsigned struct_lua_load_sz = 0;
+unsigned struct_lua_require_sz = 0;
 unsigned struct_mbpp_param_sz = sizeof(mbpp_param);
 unsigned struct_md_conf_sz = sizeof(md_conf);
 unsigned struct_meteor_capframe_sz = sizeof(meteor_capframe);
@@ -2154,11 +2153,11 @@ unsigned IOCTL_OKIOCGVALUE = OKIOCGVALUE
 unsigned IOCTL_KIOCGSIZE = KIOCGSIZE;
 unsigned IOCTL_KIOCGVALUE = KIOCGVALUE;
 unsigned IOCTL_KIOCGSYMBOL = KIOCGSYMBOL;
-unsigned IOCTL_LUAINFO = LUAINFO;
-unsigned IOCTL_LUACREATE = LUACREATE;
-unsigned IOCTL_LUADESTROY = LUADESTROY;
-unsigned IOCTL_LUAREQUIRE = LUAREQUIRE;
-unsigned IOCTL_LUALOAD = LUALOAD;
+unsigned IOCTL_LUAINFO = IOCTL_NOT_PRESENT;
+unsigned IOCTL_LUACREATE = IOCTL_NOT_PRESENT;
+unsigned IOCTL_LUADESTROY = IOCTL_NOT_PRESENT;
+unsigned IOCTL_LUAREQUIRE = IOCTL_NOT_PRESENT;
+unsigned IOCTL_LUALOAD = IOCTL_NOT_PRESENT;
 unsigned IOCTL_MIDI_PRETIME = MIDI_PRETIME;
 unsigned IOCTL_MIDI_MPUMODE = MIDI_MPUMODE;
 unsigned IOCTL_MIDI_MPUCMD = MIDI_MPUCMD;
