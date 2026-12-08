package gosec

import (
	"crypto/tls"
	"crypto/x509"
)

func PinnedConfig() *tls.Config {
	return &tls.Config{
		MinVersion:            tls.VersionTLS13,
		VerifyPeerCertificate: func(_ [][]byte, _ [][]*x509.Certificate) error { return nil },
	}
}
