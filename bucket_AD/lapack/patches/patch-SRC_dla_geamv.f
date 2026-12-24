From ea67169477301ed921a950b05a7c495bab0cde29 Mon Sep 17 00:00:00 2001
From: Angelika Schwarz <angies@cs.umu.se>
Date: Tue, 24 Jun 2025 19:23:03 +0200
Subject: [PATCH] Adjust line reflow in LA_GEAM for ILP64 build

---
 SRC/dla_geamv.f | 3 ++-
 1 file changed, 2 insertions(+), 1 deletion(-)

--- SRC/dla_geamv.f.orig
+++ SRC/dla_geamv.f
@@ -169,7 +169,8 @@
 *> \ingroup la_geamv
 *
 *  =====================================================================
-      SUBROUTINE DLA_GEAMV ( TRANS, M, N, ALPHA, A, LDA, X, INCX, BETA,
+      SUBROUTINE DLA_GEAMV ( TRANS, M, N, ALPHA, A, LDA, X, INCX,
+     $                       BETA,
      $                       Y, INCY )
 *
 *  -- LAPACK computational routine --
