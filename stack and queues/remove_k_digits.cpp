// Problem: Remove K Digits

// Approach: Use a Monotonic Stack + Greedy to construct the smallest possible number.

// Remove larger previous digits whenever the current digit is smaller and k > 0.

// If removals remain, remove digits from the end, then reverse the stack result and remove leading zeros.

// Time Complexity: O(n) | Space Complexity: O(n)




#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;

        for(char digit:num) {
            while(!st.empty() && k>0 && st.top()>digit) {
                st.pop();
                k--;
            }
            st.push(digit);
         }

         while(k>0) {
            st.pop();
            k--;
         }

         string ans="";
         while(!st.empty()) {
            ans+=st.top();
            st.pop();
         }
         reverse(ans.begin(),ans.end());

        int i=0;
        while(i<ans.size() && ans[i]=='0') {
            i++;
        }
        ans=ans.substr(i);

        return ans.empty()? "0":ans;
        
    }
};