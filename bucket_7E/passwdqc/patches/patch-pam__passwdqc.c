fixes
pam_passwdqc.c: In function 'converse':
pam_passwdqc.c:198:17: warning: assignment discards 'const' qualifier from pointer target type [-Wdiscarded-qualifiers]
  198 |         msg.msg = text;
      |                 ^

--- pam_passwdqc.c.orig	2026-03-02 17:02:24 UTC
+++ pam_passwdqc.c
@@ -185,6 +185,7 @@ static int converse(pam_handle_t *pamh,
 	pam_item_t item;
 	const struct pam_conv *conv;
 	struct pam_message msg, *pmsg;
+	char *message;
 	int status;
 
 	*resp = NULL;
@@ -193,12 +194,18 @@ static int converse(pam_handle_t *pamh,
 		return status;
 	conv = item;
 
+	message = text ? strdup(text) : NULL;
+	if (text && !message)
+		return PAM_BUF_ERR;
+
 	pmsg = &msg;
 	msg.msg_style = style;
-	msg.msg = text;
+	msg.msg = message;
 
-	return conv->conv(1, (lo_const struct pam_message **)&pmsg, resp,
+	status = conv->conv(1, (lo_const struct pam_message **)&pmsg, resp,
 	    conv->appdata_ptr);
+	free(message);
+	return status;
 }
 
 #ifdef __GNUC__
