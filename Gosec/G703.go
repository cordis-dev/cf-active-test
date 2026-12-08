package gosec

import (
	"net/http"
	"os"
)

func DownloadHandler(w http.ResponseWriter, r *http.Request) {
	data, err := os.ReadFile(r.URL.Query().Get("file"))
	if err == nil {
		_, _ = w.Write(data)
	}
}
