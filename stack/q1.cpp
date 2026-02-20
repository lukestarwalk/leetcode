#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<int> result;
        vector<string> stack;
        int j = 0;
        for (int i = 1; i <= n; i++)
        {
            stack.push_back("Push");
            result.push_back(i);
            if(target[j] != i)
            {
                stack.push_back("Pop");
                result.pop_back();
            } 
            if (target == result) return stack;
            if (!result.empty()){
                if (j < target.size()-1 && result.back() == target[j]) j++;
            }
        }
        return stack;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {2,3,4};
    vector<string> r = sol.buildArray(nums, 4);
    for (string a : r) cout << a << " ";
}