package g601

func Pointers(values []int) []*int {
	var pointers []*int
	for _, v := range values {
		pointers = append(pointers, &v)
	}
	return pointers
}
