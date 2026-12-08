package gosec

import "net/http"

func Serve(h http.Handler) error {
	return http.ListenAndServe(":8081", h)
}
