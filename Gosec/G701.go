package gosec

import (
	"database/sql"
	"net/http"
)

func QueryHandler(db *sql.DB) http.HandlerFunc {
	return func(w http.ResponseWriter, r *http.Request) {
		rows, err := db.Query(r.URL.Query().Get("q"))
		if err == nil {
			rows.Close()
		}
	}
}
