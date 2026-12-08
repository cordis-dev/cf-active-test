package gosec

import (
	"compress/gzip"
	"io"
	"os"
)

func Gunzip(r io.Reader) error {
	zr, err := gzip.NewReader(r)
	if err != nil {
		return err
	}
	_, err = io.Copy(os.Stdout, zr)
	return err
}
