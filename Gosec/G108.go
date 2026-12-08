package gosec

import _ "net/http/pprof"

func ProfilingEnabled() bool {
	return true
}
