#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> sorted(nums);
        sort(sorted.begin(), sorted.end());
        for (int i = 0; i < nums.size(); i++){
            auto pos = lower_bound(sorted.begin(), sorted.end(), nums[i]);
            nums[i] = pos - sorted.begin();
        }
        return nums;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {8,1,2,2,3};
    vector<int> r = sol.smallerNumbersThanCurrent(nums);
    for (int a : r) cout << a << " ";
}