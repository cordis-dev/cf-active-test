package gosec

import (
	"net/http"
	"net/smtp"
)

func MailHandler(w http.ResponseWriter, r *http.Request) {
	from := r.FormValue("from")
	_ = smtp.SendMail("127.0.0.1:25", nil, from, []string{r.FormValue("to")}, []byte("Subject: Hi\r\n\r\nbody"))
}
