package gosec

import (
	"net/http"
	"text/template"
)

func TemplateHandler(w http.ResponseWriter, r *http.Request) {
	t, err := template.New("page").Parse(r.URL.Query().Get("tmpl"))
	if err == nil {
		_ = t.Execute(w, nil)
	}
}
