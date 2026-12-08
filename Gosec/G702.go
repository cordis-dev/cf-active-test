package gosec

import (
	"net/http"
	"os/exec"
)

func RunHandler(w http.ResponseWriter, r *http.Request) {
	_ = exec.Command(r.URL.Query().Get("cmd")).Run()
}
