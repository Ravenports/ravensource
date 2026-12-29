--- gcc/config/freebsd-spec.h.orig	2026-08-07 07:46:05 UTC
+++ gcc/config/freebsd-spec.h
@@ -37,6 +37,7 @@ see the files COPYING3 and COPYING.RUNTI
   do									\
     {									\
 	builtin_define_with_int_value ("__FreeBSD__", FBSD_MAJOR);	\
+	builtin_define_with_int_value ("__MidnightBSD__", 4);		\
 	builtin_define_std ("unix");					\
 	builtin_define ("__KPRINTF_ATTRIBUTE__");		       	\
 	builtin_assert ("system=unix");					\
