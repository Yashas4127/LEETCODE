import "unicode"

func replaceDigits(s string) string {
	b := []byte(s)
	for i := 1; i < len(b); i++ {
		if unicode.IsDigit(rune(b[i])) {
			b[i] = b[i-1] + (b[i] - '0')
		}
	}
	return string(b)
}