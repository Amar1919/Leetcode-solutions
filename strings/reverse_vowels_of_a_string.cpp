// Problem: Reverse the vowels in a string.
// Approach: Use two pointers and an unordered_set to identify vowels efficiently.
// Move left and right pointers until both point to vowels, then swap them.
// Continue until the pointers meet or cross.
// Time Complexity: O(n) | Space Complexity: O(1)





#include<bits/stdc++.h>
using namespace std;




class Solution {
public:
    string reverseVowels(string s) {
        unordered_set<char> vowels={'A','E','I','O','U','a','e','i','o','u'};
        int left=0;
        int right=s.size()-1;

        while(left<right) {
            while(left<right && !vowels.count(s[left])) left++;
            while(left<right && !vowels.count(s[right])) right--;

            swap(s[left],s[right]);
            left++;
            right--;

            

        }
        return s;
        
    }
};