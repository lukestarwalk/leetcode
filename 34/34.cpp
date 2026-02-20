#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;


class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
        if (nums.size() == 1)
        {
            if (nums[0] == target) return {0, 0};
            return {-1, -1};
        }
        int left = 0, right = nums.size()-1;
        while (left < right)
        {
            int middle = (left + right)/2;
            if (nums[middle] == target)
            {
                if (middle > 0 && nums[middle-1] == target){
                    return {middle-1, middle};
                }
                else if (middle < nums.size() && nums[middle-1] == target){
                    return {middle, middle+1};
                }
            } 
            if (nums[middle] > target) right = middle - 1;
            else left = middle + 1;
        }
        return {-1, -1};
    }
};

int main()
{
    Solution sol;
    vector<int> v = {2, 2};
    vector<int> pair = sol.searchRange(v, 2);
    for (int n : pair)
    {
        cout << n << "  ";
    }
}



