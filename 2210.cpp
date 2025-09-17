#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    int countHillValley(vector<int>& nums) {
        int valleys_hills = 0;
        int n = nums.size();
        for (int i = 0; i < n - 1; i++){
            if (i == 0) continue;
            if (nums[i] == nums[i - 1] || nums[i] == nums[i + 1]){
                nums.erase(nums.begin() + i);
                n--;
                i--;
                continue;
            }
            if ((nums[i] > nums[i - 1] && nums[i] > nums[i + 1]) 
                || 
                (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]))
            {
                valleys_hills++;
            }
        }
        return valleys_hills;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2,4,1,1,6,5};
    cout << sol.countHillValley(nums) << endl;
    return 0;
}