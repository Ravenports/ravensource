Avoid name classes with bswap functions
This fixes build on NetBSD at least.

--- common/faac_endian.h.orig	2026-11-26 14:16:31 UTC
+++ common/faac_endian.h
@@ -33,24 +33,24 @@ extern "C" {
 #endif
 
 #if defined(FAAC_HAVE_BSWAP_BUILTINS)
-# define bswap16(x) __builtin_bswap16((uint16_t)(x))
-# define bswap32(x) __builtin_bswap32((uint32_t)(x))
-# define bswap64(x) __builtin_bswap64((uint64_t)(x))
+# define faac_swap16(x) __builtin_bswap16((uint16_t)(x))
+# define faac_swap32(x) __builtin_bswap32((uint32_t)(x))
+# define faac_swap64(x) __builtin_bswap64((uint64_t)(x))
 #elif defined(_MSC_VER)
 # include <stdlib.h>
-# define bswap16(x) _byteswap_ushort((unsigned short)(x))
-# define bswap32(x) _byteswap_ulong((unsigned long)(x))
-# define bswap64(x) _byteswap_uint64((unsigned __int64)(x))
+# define faac_swap16(x) _byteswap_ushort((unsigned short)(x))
+# define faac_swap32(x) _byteswap_ulong((unsigned long)(x))
+# define faac_swap64(x) _byteswap_uint64((unsigned __int64)(x))
 #else
-static inline uint16_t bswap16(uint16_t x) {
+static inline uint16_t faac_swap16(uint16_t x) {
     return (uint16_t)((x >> 8) | (x << 8));
 }
 
-static inline uint32_t bswap32(uint32_t x) {
+static inline uint32_t faac_swap32(uint32_t x) {
     return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24);
 }
 
-static inline uint64_t bswap64(uint64_t x) {
+static inline uint64_t faac_swap64(uint64_t x) {
     return ((x >> 56) & 0x00000000000000FFULL) |
            ((x >> 40) & 0x000000000000FF00ULL) |
            ((x >> 24) & 0x0000000000FF0000ULL) |
@@ -93,12 +93,12 @@ static inline bool host_is_big_endian(vo
 #undef le32toh
 #undef le64toh
 
-#define htobe16(x) ((uint16_t)(FAAC_BIG_ENDIAN ? (uint16_t)(x) : bswap16(x)))
-#define htobe32(x) ((uint32_t)(FAAC_BIG_ENDIAN ? (uint32_t)(x) : bswap32(x)))
-#define htobe64(x) ((uint64_t)(FAAC_BIG_ENDIAN ? (uint64_t)(x) : bswap64(x)))
-#define htole16(x) ((uint16_t)(FAAC_BIG_ENDIAN ? bswap16(x) : (uint16_t)(x)))
-#define htole32(x) ((uint32_t)(FAAC_BIG_ENDIAN ? bswap32(x) : (uint32_t)(x)))
-#define htole64(x) ((uint64_t)(FAAC_BIG_ENDIAN ? bswap64(x) : (uint64_t)(x)))
+#define htobe16(x) ((uint16_t)(FAAC_BIG_ENDIAN ? (uint16_t)(x) : faac_swap16(x)))
+#define htobe32(x) ((uint32_t)(FAAC_BIG_ENDIAN ? (uint32_t)(x) : faac_swap32(x)))
+#define htobe64(x) ((uint64_t)(FAAC_BIG_ENDIAN ? (uint64_t)(x) : faac_swap64(x)))
+#define htole16(x) ((uint16_t)(FAAC_BIG_ENDIAN ? faac_swap16(x) : (uint16_t)(x)))
+#define htole32(x) ((uint32_t)(FAAC_BIG_ENDIAN ? faac_swap32(x) : (uint32_t)(x)))
+#define htole64(x) ((uint64_t)(FAAC_BIG_ENDIAN ? faac_swap64(x) : (uint64_t)(x)))
 
 #define be16toh(x) htobe16(x)
 #define be32toh(x) htobe32(x)
