package main

import (
	"fmt"
	"strings"
)

func main() {
	n := myAtoi("  0000000000012345678")
	fmt.Println(n)
}

func myAtoi(s string) int {
	str := strings.TrimSpace(s)
	if len(str) == 0 {
		return 0
	}
	negative := 1
	var n uint64 = 0
	jump := false
	if str[0] == 45 || str[0] == 43 {
		jump = true
		if str[0] == 45 {
			negative = -1
		}
	}
	if !(str[0] >= 48 && str[0] <= 57) && jump == false{
		return 0
	}
	left_zero := true
	cont := 0
	for i, c := range str {
		if jump {
			jump = false
			continue
		}
		if str[i] == 48 && left_zero {
			continue
		}
		if str[i] >= 48 && str[i] <= 57 {
			left_zero = false
			n = n*10 + uint64(c) - 48
			cont++
		} else {
			break
		}
	}
	if negative == -1 && (n >= 2147483648 || cont > 10) {
		return -2147483648
	} else if n > 2147483647 || cont > 10 {
		return 2147483647
	}
	return int(n) * negative
}
