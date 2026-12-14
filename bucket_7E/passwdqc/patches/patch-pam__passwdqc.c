fixes
pam_passwdqc.c: In function 'converse':
pam_passwdqc.c:198:17: warning: assignment discards 'const' qualifier from pointer target type [-Wdiscarded-qualifiers]
  198 |         msg.msg = text;
      |                 ^

--- pam_passwdqc.c.orig	2026-03-02 17:02:24 UTC
+++ pam_passwdqc.c
@@ -195,7 +195,7 @@ static int converse(pam_handle_t *pamh,

 	pmsg = &msg;
 	msg.msg_style = style;
-	msg.msg = text;
+	msg.msg = (char *)text;

 	return conv->conv(1, (lo_const struct pam_message **)&pmsg, resp,
 	    conv->appdata_ptr);
