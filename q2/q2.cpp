#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int j = 1;
        for (int i = n; i < nums.size(); i++){
            nums.insert(nums.begin() + j, nums[i]);
            nums.erase(nums.begin() + i + 1);
            j+=2;
        }
        return nums;
    }
};

int main(){
    Solution sol;
    vector<int> n = {2,5,1,3,4,7};
    // [2,3,5,4,1,7]
    vector<int> r = sol.shuffle(n, 3);
    for (int a : r) cout << a;
}