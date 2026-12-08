package gosec

import "strconv"

func Port(s string) int32 {
	port, _ := strconv.Atoi(s)
	return int32(port)
}
