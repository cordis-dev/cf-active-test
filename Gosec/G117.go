package gosec

import "encoding/json"

type Credentials struct {
	User     string
	Password string
}

func Save(c Credentials) ([]byte, error) {
	return json.Marshal(c)
}
