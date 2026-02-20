#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        for (int i = 0; i < n; i++){
            freq[nums[i]]++;
        }
        int missed = 0, repeated = 0;
        for (int i = 1; i <= n; i++){
            if (freq[i] == 0) missed = i;
            if (freq[i] > 1) repeated = i;
        }
        return {repeated, missed};
    }
};

int main(){
    Solution sol;
    vector<int> nums = {3,2,2};
    vector<int> r = sol.findErrorNums(nums);
    for (int a : r) cout << a << " ";
}