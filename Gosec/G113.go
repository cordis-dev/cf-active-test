package gosec

import "net/http"

func ChunkedHandler(w http.ResponseWriter, r *http.Request) {
	w.Header().Set("Transfer-Encoding", "chunked")
	w.Header().Set("Content-Length", "100")
	_, _ = w.Write([]byte("body"))
}
