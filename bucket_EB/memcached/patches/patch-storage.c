--- storage.c.orig	2026-11-24 00:25:25 UTC
+++ storage.c
@@ -311,7 +311,11 @@ int storage_get_item(LIBEVENT_THREAD *t,
         }
 
         // fill the header so we can get the full data + crc back.
+#if defined(__sun__)
+        eio->iov[0].iov_base = (caddr_t)new_it;
+#else
         eio->iov[0].iov_base = new_it;
+#endif
         eio->iov[0].iov_len = ITEM_ntotal(new_it) - new_it->nbytes;
         ciovcnt++;
 
