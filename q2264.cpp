/*https://leetcode.com/problems/largest-3-same-digit-number-in-string/description/*/
#include<iostream>
using namespace std;
class Solution {
public:
    string largestGoodInteger(string num) {
        int n = num.size();
        string ans = "";

        for(int i=0;i+2<n;i++){
            if(num[i] == num[i+1] && num[i+1] == num[i+2]){
                ans = max(ans,num.substr(i,3));
            }
        }
        if(ans == "") return "";
        return ans;
    }
};
