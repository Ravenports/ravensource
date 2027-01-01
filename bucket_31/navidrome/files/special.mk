# update the _BUILD_* variables manually

_BUILD_GITSHA=	759695a
_BUILD_GITTAG=	v0.66.0
_BUILD_XFLAGS=	gitSha=${_BUILD_GITSHA} \
		gitTag=${_BUILD_GITTAG}

GO_BUILDFLAGS=	-ldflags "${_BUILD_XFLAGS:S!^!-X github.com/navidrome/navidrome/consts.!}"
GO_BUILDFLAGS+=	-tags=netgo,sqlite_fts5,nodynamic
GO_ENV=		CGO_CFLAGS_ALLOW="--define-prefix"
