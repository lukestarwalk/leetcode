#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) 
    {
        if (nums.size() == 0) return -1;
        int left = 0, right = nums.size()-1;
        int middle = 0;
        while (left < right)
        {
            middle = (left + right)/2;
            if (nums[middle] == target) return middle;
            if (nums[middle] > target)
            {
                right = middle -1;
                continue;
            }
            if (nums[middle] < target)
            {
                left = middle + 1;
                continue;
            }
        } 
        if (target == 0) return 0;
        return ((left+right)/2)+1;  
    }
};

int main()
{
    Solution sol;
    vector<int> v = {1,3,5,6};
    cout << sol.searchInsert(v, 7);
}
