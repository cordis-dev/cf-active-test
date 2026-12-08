package gosec

import "net/http"

func UploadHandler(w http.ResponseWriter, r *http.Request) {
	_ = r.ParseMultipartForm(32 << 20)
}
