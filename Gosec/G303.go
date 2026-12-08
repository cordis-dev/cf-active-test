package gosec

import "os"

func WriteReport(data []byte) error {
	return os.WriteFile("/tmp/report.txt", data, 0o600)
}
