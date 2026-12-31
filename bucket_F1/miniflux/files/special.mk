# update the _BUILD_* variables manually

_BUILD_COMMIT=	61f750b
_BUILD_DATE=	2026-12-23T22:31:41Z
_BUILD_XFLAGS=	version.Version=${PORTVERSION} \
		version.Commit=${_BUILD_COMMIT} \
		version.BuildDate=${_BUILD_DATE}

GO_BUILDFLAGS=	-ldflags "${STRIP} ${_BUILD_XFLAGS:S!^!-X miniflux.app/v2/internal/!}"
