package main

import "fmt"

func main() {
	// 	l1 := &ListNode{9, &ListNode{9, &ListNode{9, &ListNode{9, &ListNode{9, &ListNode{9, &ListNode{9, nil}}}}}}}
	// 	l2 := &ListNode{9, &ListNode{9, &ListNode{9, &ListNode{9, nil}}}}
	l1 := &ListNode{1, &ListNode{7, nil}}
	l2 := &ListNode{1, &ListNode{7, nil}}

	result := addTwoNumbers(l1, l2)
	for result != nil {
		fmt.Printf("%d", result.Val)
		result = result.Next
	}
	fmt.Println()
}

type ListNode struct {
	Val  int
	Next *ListNode
}

func addTwoNumbers(l1 *ListNode, l2 *ListNode) *ListNode {

	result := &ListNode{}
	aux := result
	for l1 != nil || l2 != nil {
		if l1 != nil {
			aux.Val += l1.Val
			l1 = l1.Next
		}
		if l2 != nil {
			aux.Val += l2.Val
			l2 = l2.Next
		}
		if l1 != nil || l2 != nil || aux.Val/10 != 0 {
			aux.Next = &ListNode{Val: aux.Val / 10}
		}
		if aux.Val > 9 {
			aux.Val %= 10
		}
		aux = aux.Next
	}
	return result
}
