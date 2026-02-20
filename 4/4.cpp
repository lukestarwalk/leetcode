#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        sort(nums1.begin(), nums1.end());
        if (nums1.size() % 2 == 0){
            return (nums1[nums1.size()/2 - 1] + nums1[nums1.size()/2]) / 2.0;
        }
        return nums1[nums1.size()/2];
    }
};

int main(){
    Solution sol;
    vector<int> nums1 = {1, 3};
    vector<int> nums2 = {2, 4};
    cout << sol.findMedianSortedArrays(nums1, nums2) << endl;
    return 0;
}