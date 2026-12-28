--- src/pdfviewer/PDFDocument.cpp.orig	2026-11-18 17:59:47 UTC
+++ src/pdfviewer/PDFDocument.cpp
@@ -3950,7 +3950,7 @@ retryNow:
 			pdfWidget->setFocus();
 
 		// set page viewer only once
-		int maxDigits = 1 + qFloor(log10(pdfWidget->realNumPages()));
+		int maxDigits = 1 + qFloor(log10(static_cast<double>(pdfWidget->realNumPages())));
 		leCurrentPage->setMaxLength(maxDigits);
 		int numWidth = UtilsUi::getFmWidth(leCurrentPage->fontMetrics(), QString(maxDigits, '#')) + 8;
 		leCurrentPage->setFixedWidth(numWidth);
