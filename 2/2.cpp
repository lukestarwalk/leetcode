#include <iostream>
#include <vector>
#include <stack>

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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head = new ListNode();
        ListNode* result = head;
        int rest = 0;
        while (l1 != nullptr || l2 != nullptr || rest != 0)
        {
            if (rest) 
            {
                result->val += rest;
                rest = 0;
            }
            if (l1 != nullptr) {
                result->val += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                result->val += l2->val;
                l2 = l2->next;
            }
            if (result->val >= 10) 
            {
                result->val -= 10;
                rest = 1;
            }
            result->next = new ListNode();
            result = result->next;
        }
        stack<int> s;
        while (head != nullptr)
        {
            s.push(head->val);
            head = head->next;
        }
        ListNode* new_head = new ListNode();
        ListNode* new_result = new_head;
        while (!s.empty())
        {
            new_head->val += s.top();
            cout << s.top() <<endl;
            s.pop();
            new_head->next = new ListNode();
            new_head = new_head->next;
        }
        return new_result;
    }
};

int main (){
    Solution sol;
    ListNode* l1 = new ListNode(2, new ListNode(4, new ListNode(9)));
    ListNode* l2 = new ListNode(5, new ListNode(6, new ListNode(4, new ListNode(9))));
    ListNode* result = sol.addTwoNumbers(l1, l2);
    while (result != nullptr) {
        cout << result->val << " ";
        result = result->next;
    }
    cout << endl;
    return 0;
}