package main

import (
	"fmt"
	"strings"
)

func lengthOfLastWord(s string) int {
	str := strings.Split(s, " ");
	i := len(str) - 1
	for ; len(str[i]) == 0 ; i--{}
	return len(str[i]);
}

func main(){
	word := "   fly me   to   the moon  "
	fmt.Println(lengthOfLastWord(word));
}