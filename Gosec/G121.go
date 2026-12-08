package gosec

import "net/http"

func Protection() *http.CrossOriginProtection {
	cop := http.NewCrossOriginProtection()
	cop.AddInsecureBypassPattern("/")
	return cop
}
