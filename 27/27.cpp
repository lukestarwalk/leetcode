#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i]==val) 
            {
                nums.erase(nums.begin() + i); 
                i--;
            }
        }
        return nums.size();
    }
};

int main()
{
    Solution sol;
    vector<int> v = {3,2,2,3};
    int result = sol.removeElement(v, 3);
    cout << result;
}
