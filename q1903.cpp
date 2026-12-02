/*https://leetcode.com/problems/largest-odd-number-in-string/submissions/2207688415/*/
#include<iostream>
#include<algorithm>
using namespace std;
class Solution {
public:
    string largestOddNumber(string num) {
        int start = 0;
        int n = num.size();

        while(start < n && num[start] == '0'){
            start++;
        }

        for(int i = n-1 ; i >= start ;i--){
            if((num[i] - '0') % 2 != 0){
                return num.substr(start,i - start +1);
            }
        }
        return "";
    }
};