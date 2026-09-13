#include <iostream>
#include <vector>
#include <map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> num_map;
        for (int i = 0; i < nums.size(); i++){
            num_map[nums[i]] = i;
        }
        for (int i = 0; i < nums.size(); i++){
            int value = target - nums[i];
            if (num_map.find(value) != num_map.end() && num_map[value] != i){
                return {i, num_map[value]};
            }
        }
        return {0, 0};
    }
};