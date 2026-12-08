package gosec

import (
	"net/http"
	"net/http/cgi"
)

func ServeCGI() error {
	return cgi.Serve(http.NotFoundHandler())
}
