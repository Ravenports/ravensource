--- common-user/mmap-min-addr.c.orig	2026-12-18 03:11:02 UTC
+++ common-user/mmap-min-addr.c
@@ -35,6 +35,8 @@ static void __attribute__((constructor))
         fclose(fp);
     }
     mmap_min_addr = min_addr;
+#elif defined(__MidnightBSD__)
+    mmap_min_addr = qemu_real_host_page_size();
 #elif defined(__FreeBSD__)
     int mib[] = { CTL_KERN, KERN_PROC, KERN_PROC_VM_LAYOUT, getpid() };
     struct kinfo_vm_layout info;
