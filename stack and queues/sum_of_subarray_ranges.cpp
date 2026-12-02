// Problem: Sum of Subarray Ranges
// Approach: Use monotonic stacks to calculate the contribution of each element as minimum and maximum.
// Find previous/next smaller elements to calculate minimum contributions.
// Find previous/next greater elements to calculate maximum contributions.
// Time Complexity: O(n) | Space Complexity: O(n)



#include<bits/stdc++.h>
using namespace std;



class Solution {
public:
    long long subArrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int> left(n),right(n);
        stack<int> st;

        for(int i=0;i<n;i++) {
        while(!st.empty() && arr[st.top()]>=arr[i]) {
            st.pop();
        }
        left[i]=st.empty()?i+1:i-st.top();
        st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i=n-1;i>=0;i--) {
            while(!st.empty() && arr[st.top()]>arr[i]) {
                st.pop();
            }
            right[i]=st.empty()?n-i:st.top()-i;
            st.push(i);
        }

        long long ans=0;
        for(int i=0;i<n;i++) {
            long long contribution=1LL*left[i]*arr[i]*right[i];
            ans=ans+contribution;
        }

        return ans;
    }


    long long subArrayMaxs(vector<int>& arr) {
        int n=arr.size();

        vector<int> left(n),right(n);
        stack<int> st;

        for(int i=0;i<n;i++) {
            while(!st.empty() && arr[st.top()]<=arr[i]) {
                st.pop();
            }
            left[i]=st.empty()?i+1:i-st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();


        for(int i=n-1;i>=0;i--) {
            while(!st.empty() && arr[st.top()]<arr[i]) {
                st.pop();
            }
            right[i]=st.empty()?n-i:st.top()-i;
            st.push(i);
        }

        long long ans=0;
        for(int i=0;i<n;i++) {
            long long contribution=1LL*left[i]*arr[i]*right[i];
            ans=ans+contribution;
        }

        return ans;
    }




    long long subArrayRanges(vector<int>& nums) {
      
        long long maxi=subArrayMaxs(nums);
        long long mini=subArrayMins(nums);

        return maxi-mini;
    
        
    }
};