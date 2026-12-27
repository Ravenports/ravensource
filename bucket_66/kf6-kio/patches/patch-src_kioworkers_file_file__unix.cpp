--- src/kioworkers/file/file_unix.cpp.orig	2026-12-04 12:56:29 UTC
+++ src/kioworkers/file/file_unix.cpp
@@ -725,7 +725,6 @@ WorkerResult FileProtocol::deleteUnder(i
     constexpr qsizetype maxEntries = 100000;
     struct Entry {
         QByteArray name;
-        unsigned char type = DT_UNKNOWN;
     };
     QList<Entry> entries;
     while (true) {
@@ -737,7 +736,7 @@ WorkerResult FileProtocol::deleteUnder(i
             }
             const QByteArrayView name(entry->d_name);
             if (name != "." && name != "..") {
-                entries.append({QByteArray(entry->d_name), entry->d_type});
+                entries.append(Entry{QByteArray(entry->d_name)}); 
             }
         }
 
@@ -746,23 +745,21 @@ WorkerResult FileProtocol::deleteUnder(i
                 return WorkerResult::pass();
             }
 
-            // Reading the directory says what kind of entry it is, so only the size is asked for, and it is
-            // asked of the name in this very directory rather than of a path resolved from the root again.
-            unsigned char type = entry.type;
+            // Get the type and size relative to the open directory without following symlinks.           
             KIO::filesize_t size = 0;
-            if (type != DT_DIR) {
-                QT_STATBUF buf;
-                if (FSTATAT(dirfd(dir), entry.name.constData(), &buf, AT_SYMLINK_NOFOLLOW) == 0) {
-                    if (type == DT_UNKNOWN) {
-                        type = S_ISDIR(buf.st_mode) ? DT_DIR : (S_ISLNK(buf.st_mode) ? DT_LNK : DT_REG);
-                    }
-                    if (type != DT_LNK && type != DT_DIR) {
-                        size = KIO::filesize_t(buf.st_size);
-                    }
+            QT_STATBUF buf;
+            if (FSTATAT(dirfd(dir), entry.name.constData(), &buf, AT_SYMLINK_NOFOLLOW) != 0) {
+                if (errno == ENOENT) {
+                    continue;
                 }
+                return WorkerResult::fail(KIO::ERR_CANNOT_DELETE, QFile::decodeName(entry.name));
+            }
+            const bool isDir = S_ISDIR(buf.st_mode);
+            if (!isDir && !S_ISLNK(buf.st_mode)) {
+                size = KIO::filesize_t(buf.st_size);
             }
 
-            if (type == DT_DIR) {
+            if (isDir) {
                 const int sub = ::openat(dirfd(dir), entry.name.constData(), O_DIRECTORY | O_NOFOLLOW | O_CLOEXEC);
                 if (sub < 0) {
                     // An entry removed by someone else since the directory was read is already gone, which
