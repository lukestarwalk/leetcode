package main

import (
	"fmt"
)

func main() {
	n := myAtoi("-1")
	fmt.Println(n)
}

func myAtoi(s string) int {
	negative := 1
	n := 0
	jump := false
	if s[0] == 45 || s[0] == 43 {
		jump = true
		if s[0] == 45 {
			negative = -1
		}
	}
	for i, c := range s {
		if jump {
			jump = false
			continue
		}
		if s[i] >= 48 && s[i] <= 57 {
			n = n*10 + int(c) - 48
		} else {
			break
		}
	}

	return n * negative
}
