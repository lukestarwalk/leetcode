#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

class Solution {
public:
    int countOperations(int num1, int num2) {
        if (num1 == 0 || num2 == 0) return 0;
        if (num1 > num2){
            num1 -= num2;
        }
        else if (num2 > num1){
            num2 -= num1;
        }
        else if (num1 == num2) return 1;
        return 1 + countOperations(num1, num2); 
    }
};

int main() 
{
    Solution sol;
    cout << sol.countOperations(3, 2) << endl;
}