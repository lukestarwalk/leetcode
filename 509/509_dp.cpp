#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int fibonnaci(int n, vector<int> v){
    if(v[n] != -1) return v[n];
    v[n] = fibonnaci(n-1, v) + fibonnaci(n-2, v);
    return v[n];
}

class Solution {
public:
    int fib(int n) {
        vector<int>v(n+2, -1); 
        v[0] = 0;
        v[1] = 1;
        return fibonnaci(n, v);
    }
};

int main(){
    Solution sol;
    cout << sol.fib(28) << endl; 
}