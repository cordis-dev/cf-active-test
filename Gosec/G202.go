package gosec

import "database/sql"

func FindByEmail(db *sql.DB, email string) error {
	query := "SELECT * FROM users WHERE email = '" + email + "'"
	rows, err := db.Query(query)
	if err != nil {
		return err
	}
	return rows.Close()
}
