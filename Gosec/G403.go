package gosec

import (
	"crypto/rand"
	"crypto/rsa"
)

func WeakKey() (*rsa.PrivateKey, error) {
	return rsa.GenerateKey(rand.Reader, 1024)
}
