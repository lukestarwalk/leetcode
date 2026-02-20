#include <iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int copy = x, inverse = 0;
        while (copy > 0){
            inverse = (inverse * 10) + (copy % 10);
            copy /=10;
        }
        return inverse == x;
    }
};