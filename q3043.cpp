/*https://leetcode.com/problems/find-the-length-of-the-longest-common-prefix/description/*/
#include<iostream>
#include<algorithm>
#include<vector>
#include<unordered_set>
using namespace std;
class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        int ans = 0;
        unordered_set<int> st;
        if(arr1.empty() || arr2.empty()) return ans;

        int i = 0;
        while(i < arr1.size()){
            int temp = arr1[i];
            while(temp > 0){
                st.insert(temp);
                temp = temp/10;
            }
            i++;
        }

        int j = 0;
        while(j < arr2.size()){
            int temp = arr2[j];
            while(temp > 0){
                if(st.count(temp)){
                    ans = max(ans,temp);
                    break;
                }
                temp /= 10;
            }
            j++;
        }
        int ansize = 0;
        if(ans != 0){
            while(ans > 0){
                ans /= 10;
                ansize++;
            }
        }
        return ansize;
    }
};