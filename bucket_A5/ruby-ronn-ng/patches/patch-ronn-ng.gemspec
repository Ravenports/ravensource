--- ronn-ng.gemspec.orig	2027-01-02 13:48:39 UTC
+++ ronn-ng.gemspec
@@ -27,7 +27,7 @@ Gem::Specification.new do |s|
   s.add_runtime_dependency("kramdown".freeze, ["~> 2".freeze, ">= 2.1".freeze])
   s.add_runtime_dependency("kramdown-parser-gfm".freeze, ["~> 1".freeze, ">= 1.0.1".freeze])
   s.add_runtime_dependency("mustache".freeze, ["~> 1".freeze])
-  s.add_runtime_dependency("nokogiri".freeze, ["~> 1".freeze, ">= 1.14.3".freeze])
+  s.add_runtime_dependency("nokogiri".freeze, [">= 1.14.3".freeze])
   s.add_development_dependency("rack".freeze, ["~> 2".freeze, ">= 2.2.3".freeze])
   s.add_development_dependency("rake".freeze, ["~> 13".freeze, ">= 13.0.3".freeze])
   s.add_development_dependency("rubocop".freeze, ["~> 1".freeze, ">= 1.25.1".freeze])
