package main

import "fmt"

func main() {
	// nums := []int{2, 4, 6, 8}
	nums := []int{10,10,3,7,6}
	value := countPartitions(nums);
	fmt.Println(value);
}

func countPartitions(nums []int) int {

	total := 0;

	for _, n := range nums {
		total += n;
	}
	
	if total & 1 == 0 {
		return len(nums) - 1;
	}

	return 0;
}