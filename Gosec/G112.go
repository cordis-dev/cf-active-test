package gosec

import "net/http"

func NewServer(h http.Handler) *http.Server {
	return &http.Server{Addr: ":8080", Handler: h}
}
