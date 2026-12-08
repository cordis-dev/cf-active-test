package gosec

import (
	"net/url"
	"os"
)

func APIURL() (string, error) {
	return url.JoinPath("https://example.com/api", os.Args[1])
}
