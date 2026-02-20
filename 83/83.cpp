#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
   ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head) return head;
        ListNode* node1 = head;
        ListNode *node2 = head->next;
        while (node1->next)
        {
            if(node1->val == node2->val)
            {
                node1->next = node2->next;
                node2 = node2->next;
            }
            else node1 = node1->next;
        }       
        return head;
    }
};

int main(){
    Solution sol;
    ListNode node3(2, nullptr);
    ListNode node2(2, &node3);
    ListNode node1(1, &node2);

    ListNode *head = &node1;

    ListNode *curr = sol.deleteDuplicates(head);
    while (curr != nullptr) {
        cout << curr->val << " ";
        curr = curr->next;
    }
}

