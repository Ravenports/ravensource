--- vcl/unx/generic/app/geninst.cxx.orig	2026-11-09 22:45:30 UTC
+++ vcl/unx/generic/app/geninst.cxx
@@ -22,7 +22,7 @@
 #if defined(LINUX)
 #  include <stdio.h>
 #endif
-#if defined(__FreeBSD__)
+#if defined(__FreeBSD__) || defined(__DragonFly__) || defined(__NetBSD__)
 #  include <sys/utsname.h>
 #endif
 #if defined(__EMSCRIPTEN__)
@@ -62,14 +62,18 @@ OUString SalGenericInstance::getOSVersio
         }
         fclose( pVersion );
     }
-#elif defined(__FreeBSD__)
+#elif defined(__FreeBSD__) || defined(__DragonFly__) || defined(__NetBSD__)
     struct utsname stName;
     if ( uname( &stName ) != 0 )
         return aKernelVer;
 
+    aKernelVer = OUString::createFromAscii( stName.release );
+#if defined(__NetBSD__)
+    return OUString::createFromAscii( stName.sysname ) + " " +
+        aKernelVer.copy( 0, aKernelVer.getLength() );
+#else
     sal_Int32 nDots = 0;
     sal_Int32 nIndex = 0;
-    aKernelVer = OUString::createFromAscii( stName.release );
     while ( nIndex++ < aKernelVer.getLength() )
     {
         const char c = stName.release[ nIndex ];
@@ -77,6 +81,7 @@ OUString SalGenericInstance::getOSVersio
             break;
     }
     aKernelVer = OUString::createFromAscii(stName.sysname) + " " + aKernelVer.copy(0, nIndex);
+#endif
 #elif defined(__EMSCRIPTEN__)
 #if defined __EMSCRIPTEN_MAJOR__
     aKernelVer = u"Emscripten "_ustr + OUString::number(__EMSCRIPTEN_MAJOR__) + u"."_ustr
