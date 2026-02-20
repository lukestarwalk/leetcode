#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size = nums.size();
        for (int i = 0; i < size; i++)
        {
            nums.push_back(nums[i]);
        }
        return nums;
    }
};

int main(){
    Solution sol;
    vector<int> n = {1,2,3};
    vector<int> r = sol.getConcatenation(n);
    for (int a : r){
        cout << a << "\n";
    }
}