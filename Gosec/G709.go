package gosec

import (
	"encoding/gob"
	"net/http"
	"strings"
)

type Profile struct {
	Name string
	Role string
}

func ProfileHandler(w http.ResponseWriter, r *http.Request) {
	var profile Profile
	_ = gob.NewDecoder(strings.NewReader(r.FormValue("data"))).Decode(&profile)
}
