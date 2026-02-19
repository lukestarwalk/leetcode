#include <vector>
#include <algorithm>
#include <iostream>
#include <map>
using namespace std;


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> number_groups_anagrams;
        for (int i = 0; i < strs.size(); i++) {
            string copy_str = strs[i];
            sort(copy_str.begin(), copy_str.end());
            number_groups_anagrams[copy_str].push_back(strs[i]);    
        }
        vector<vector<string>> result;
        for (const auto& [key, groups] : number_groups_anagrams){
            result.push_back(groups);
        }
        return result;
    }
};


int main(){
    Solution sol;
    vector<string> strs = {"cab","tin","pew","duh","may","ill","buy","bar","max","doc"};
    vector<vector<string>> result = sol.groupAnagrams(strs);
    for (vector<string> str : result){
        for(string s: str){
            cout << s << " ";
        }
        cout << endl;
    }
    return 0;
}   