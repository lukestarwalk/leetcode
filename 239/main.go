package main

import (
	"fmt"
	"slices"
)

func main() {
	fmt.Println(maxSlidingWindow([]int{1, -1}, 1))
}

func maxSlidingWindow(nums []int, k int) []int {
	windows := make([][]int, len(nums)-k+1)
	var output []int
	for i := 0; i < len(nums)-k+1; i++ {
		windows[i] = append(windows[i], nums[i:k+i]...)
		slices.Sort(windows[i])
		output = append(output, windows[i][k-1])

	}
	return output
}
