package gosec

import (
	"archive/zip"
	"io"
	"os"
	"path/filepath"
)

func Unzip(archive, target string) error {
	reader, err := zip.OpenReader(archive)
	if err != nil {
		return err
	}
	defer reader.Close()
	for _, file := range reader.File {
		path := filepath.Join(target, file.Name)
		src, err := file.Open()
		if err != nil {
			return err
		}
		dst, err := os.Create(path)
		if err != nil {
			return err
		}
		_, err = io.CopyN(dst, src, 1<<20)
		src.Close()
		dst.Close()
		if err != nil && err != io.EOF {
			return err
		}
	}
	return nil
}
