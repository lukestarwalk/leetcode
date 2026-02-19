#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int countLargestGroup(int n) {
        vector<int> freq(37, 0);
        for (int i = 1; i <= 9; i++){
            freq[i]++;
        }
        if (n < 10) return n;
        for (int i = 10; i <= n; i++){
            int sum = 0, j = i;
            while (j > 0){
                sum += (j % 10);
                j /= 10;
            }
            freq[sum]++;
        }
        return count(freq.begin(), freq.end(), *max_element(freq.begin(), freq.end()));
    }
};

int main(){
    Solution sol;
    int n = 46;
    cout << sol.countLargestGroup(n) << endl;
    return 0;
}