--- recallocarray.c.orig	2026-07-19 15:45:19 UTC
+++ recallocarray.c
@@ -73,7 +73,11 @@ recallocarray(void *ptr, size_t oldnmemb
        } else
                memcpy(newptr, ptr, newsize);
 
+#ifdef __NetBSD__
+       explicit_memset(ptr, 0, oldsize);
+#else
        explicit_bzero(ptr, oldsize);
+#endif
        free(ptr);
 
        return newptr;
