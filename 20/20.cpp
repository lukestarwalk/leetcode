#include <vector>
#include <algorithm>
#include <iostream>
#include <stack>
using namespace std;


class Solution {
public:
    bool isValid(string s) {

        if(s.length() % 2) return false;
        stack<char> stk;
        char top;
        for (char c : s){
            if (c == '(' || c == '{' || c == '['){
                stk.push(c);
                cout << "Push: " << c << endl; 
                continue;
            }
            if (c == ')' || c == '}' || c == ']'){
                if(stk.empty()) return false;
                top = stk.top();
                cout << "Pop: " << top << endl;
                if ((top == '(' && c == ')') || 
                    (top == '{' && c == '}') || 
                    (top == '[' && c == ']'))
                {
                    stk.pop();
                    continue;
                }
                return false;
            }
        }
        return stk.empty();
    }
};

int main(){
    Solution sol;
    string s = "([)]";
    cout << sol.isValid(s) << endl;
}