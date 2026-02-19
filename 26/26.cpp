#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        while(i < nums.size()-1)
        {
            if (nums[i] == nums[i+1])
            {
                nums.erase(nums.begin() + i);
                continue;
            }
            i++;
        }
        return nums.size();
    }
};

int main(){
    Solution sol;
    vector<int> nums1 = {1,1,2};
    int r = sol.removeDuplicates(nums1);
    for (int a : nums1) cout << a << " ";
    return 0;
}