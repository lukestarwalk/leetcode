package main

import (
	"fmt"
	"sort"
)

func main() {
	nums := []int{2, 3, 4, 1, 5, -3};
	firstMissingPositive(nums);
}

func firstMissingPositive(nums []int) int {
	sort.Slice(nums, func(i, j int) bool {
		return i < j;
	})
	fmt.Println(nums);
	return 0;
}