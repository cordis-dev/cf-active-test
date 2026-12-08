package xcrypto

import (
	"hash"

	"golang.org/x/crypto/md4"
)

func MD4() hash.Hash {
	return md4.New()
}
