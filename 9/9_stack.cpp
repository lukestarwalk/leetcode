#include <iostream>
#include <stack>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        string s1 = to_string(x);
        stack<char> stk;
        for (char letra : s1){
            stk.push(letra);
        }
        string s2 = "";
        while (!stk.empty()){
            s2 += stk.top();
            stk.pop();
        }
        return s1 == s2;
    }
};

int main(){
    Solution sol;
    int x = 121656121;
    cout << sol.isPalindrome(x) << endl;
    return 0;
}