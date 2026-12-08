package gosec

import (
	"context"
	"net/http"
	"time"
)

func BackgroundHandler(w http.ResponseWriter, r *http.Request) {
	_ = r.Context()
	go func() {
		ctx, cancel := context.WithTimeout(context.Background(), time.Second)
		defer cancel()
		<-ctx.Done()
	}()
}
