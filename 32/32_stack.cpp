#include <string>
#include <stack>
#include <iostream>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        if (s.size() < 2) return 0;
        stack<int> stk;
        int correct = 0, max_correct = 0, i = 0;
        for (char letra : s){
            if (stk.empty() && letra == ')') {
                correct = 0;
                continue;
            }
            if (letra == '('){
                stk.push(i);
                continue;
            }
            if (letra == ')' && !stk.empty()){
                stk.pop();
                correct += 2;
                max_correct = max(max_correct, correct);
            } else {
                correct = 0;
            }
        }
        return max_correct;
    }
};

int main(){
    Solution sol;
    string s = "()(()";
    cout << sol.longestValidParentheses(s) << endl;
    return 0;
}   