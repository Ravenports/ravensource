--- os/freebsd/utils/jail.cpp.orig	2026-12-15 06:12:08 UTC
+++ os/freebsd/utils/jail.cpp
@@ -27,6 +27,7 @@
 // OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 
 #include "os/freebsd/utils/jail.hpp"
+#include <cstring>
 
 extern "C" {
 #include <sys/stat.h>
