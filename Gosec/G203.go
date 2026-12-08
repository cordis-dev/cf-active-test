package gosec

import "html/template"

func Unescaped(s string) template.HTML {
	return template.HTML(s)
}
