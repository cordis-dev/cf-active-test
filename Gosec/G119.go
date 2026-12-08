package gosec

import "net/http"

func RedirectingClient() *http.Client {
	return &http.Client{
		CheckRedirect: func(req *http.Request, via []*http.Request) error {
			req.Header = via[len(via)-1].Header.Clone()
			return nil
		},
	}
}
