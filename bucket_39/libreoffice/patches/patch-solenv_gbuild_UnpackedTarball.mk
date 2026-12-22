--- solenv/gbuild/UnpackedTarball.mk.orig	2026-12-16 22:00:48 UTC
+++ solenv/gbuild/UnpackedTarball.mk
@@ -23,6 +23,7 @@ $(GNUTAR) \
 	-x \
 	$(3) \
 	-C $(UNPACKED_DIR) \
+	--no-same-owner --no-same-permissions \
 	$(STRIP_COMPONENTS)=$(UNPACKED_STRIP_COMPONENTS) \
 	--no-same-owner \
 	$(if $(EXCLUDE_PATTERN),--exclude=$(EXCLUDE_PATTERN)) \
