#include <string>
#include <algorithm>
#include <iostream>
using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int left = 0, right = 0, max_correct = 0;
        int n = s.length();
        for (int i = 0; i < n; i++){
            if (s[i] == '(') left++;
            else right++;
            if (left == right){
                max_correct = max(max_correct, 2 * left);
            }
            if (right > left) left = right = 0;
        }
        left = right = 0;
        for (int i = n - 1; i >= 0; i--){
            if (s[i] == '(') left++;
            else right++;
            if (left == right){
                max_correct = max(max_correct, 2 * left);
            }
            if (left > right) left = right = 0;
        }
        return max_correct;
    }
};

int main(){
    Solution sol;
    string s = "()(())";
    cout << sol.longestValidParentheses(s) << endl;
    return 0;
}   