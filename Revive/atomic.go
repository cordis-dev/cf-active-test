package revive

import "sync/atomic"

func AtomicTests() {
	x := uint64(1)
	atomic.AddUint64(&x, 1)        // ERROR "direct assignment to atomic value"
}
