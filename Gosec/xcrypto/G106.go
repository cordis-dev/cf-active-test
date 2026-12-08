package xcrypto

import "golang.org/x/crypto/ssh"

func ClientConfig() *ssh.ClientConfig {
	return &ssh.ClientConfig{User: "git", HostKeyCallback: ssh.InsecureIgnoreHostKey()}
}
