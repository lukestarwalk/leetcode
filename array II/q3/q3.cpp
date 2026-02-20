#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> result;
        vector<int> freq(nums.size() + 1, 0);
        for (int i = 1; i <= nums.size(); i++){
            freq[nums[i-1]]++;
        }
        for (int i = 1; i <= nums.size(); i++){
            if(freq[i] == 0) result.push_back(i);
        }
        return result;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {4,3,2,7,8,2,3,1};
    vector<int> r = sol.findDisappearedNumbers(nums);
    for (int a : r) cout << a << " ";
}