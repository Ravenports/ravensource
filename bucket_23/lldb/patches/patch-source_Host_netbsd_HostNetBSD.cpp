--- source/Host/netbsd/HostNetBSD.cpp.orig	2026-11-16 12:46:15 UTC
+++ source/Host/netbsd/HostNetBSD.cpp
@@ -69,7 +69,7 @@ static bool GetNetBSDProcessArgs(const P
                                            FileSpec::Style::native);
 
   if (!(match_info_ptr == NULL ||
-        NameMatches(process_info.GetExecutableFile().GetFilename().GetCString(),
+        NameMatches(process_info.GetExecutableFile().GetFilename(),
                     match_info_ptr->GetNameMatchType(),
                     match_info_ptr->GetProcessInfo().GetName())))
     return false;
