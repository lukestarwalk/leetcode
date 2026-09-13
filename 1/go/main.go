package main

import (
	"fmt"
)

func main() {
	fmt.Println(twoSum([]int{3, 2, 4}, 6))
}

func twoSum(nums []int, target int) []int {
	hash := make(map[int]int)
	for i, n := range nums {
		hash[n] = i
	}
	fmt.Println(hash)
	for i, n := range nums {
		result := target - n
		found, ok := hash[result]
		if ok  && found != i {
			return []int{i, found}
		}
	}
	return []int{0, 0}
}
