package gosec

import (
	"database/sql"
	"fmt"
)

func FindByName(db *sql.DB, name string) error {
	query := fmt.Sprintf("SELECT * FROM users WHERE name = '%s'", name)
	rows, err := db.Query(query)
	if err != nil {
		return err
	}
	return rows.Close()
}
