/*https://leetcode.com/problems/longest-common-prefix/description/*/

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        if(strs.empty()) return ans;
        
        for(int i=0;i<strs[0].length();i++){
                for(int j=0;j<strs.size()-1;j++){
                    if(i >= strs[j+1].length() || strs[j][i] != strs[j+1][i]){
                        return ans;
                    }
                }
                ans += strs[0][i];
            }
        return ans;
    }
};