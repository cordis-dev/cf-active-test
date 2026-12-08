package gosec

import "net/http"

func RootFiles() http.Handler {
	return http.FileServer(http.Dir("/"))
}
