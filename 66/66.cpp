#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;


class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int rest = 1;
        int i = digits.size()-1;
        while (i >= 0 && rest)
        {
           digits[i]++;
           rest = 0;
           if(digits[i] >= 10){
                rest = 1;
                digits[i] = 0;
                if (i == 0) digits.insert(digits.begin(), 1);
           }
           i--;
        }
        return digits;
    }
};

int main() 
{
    Solution sol;
    vector<int> v = {1, 2, 3};
    sol.plusOne(v);
    for (int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
}
