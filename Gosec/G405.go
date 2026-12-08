package gosec

import (
	"crypto/cipher"
	"crypto/des"
)

func DESCipher(key []byte) (cipher.Block, error) {
	return des.NewCipher(key)
}
