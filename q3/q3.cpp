#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max = 0, counted = 0;
        for (int n : nums){
            if (n == 1) counted++;
            else counted = 0;
            if (counted > max) max = counted; 
        }
        return max;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {1,1,0,1,1,1};
    cout << sol.findMaxConsecutiveOnes(nums);
}