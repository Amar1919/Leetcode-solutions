// Problem: Check if ransomNote can be constructed using magazine letters.
// Approach: Store magazine character frequencies in an unordered_map.
// Traverse ransomNote and check if each character is available.
// Decrement frequency when used; return false if unavailable, true if all are found.
// Time Complexity: O(m+n) | Space Complexity: O(26)




#include<bits/stdc++.h>
using namespace std;




class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int>mp;

        for( int i=0; i<magazine.size(); i++){
            mp[magazine[i]]++;
        }
        for( int i=0; i<ransomNote.size(); i++){
            if( mp[ransomNote[i]] == 0){
                return false;
            }
            mp[ransomNote[i]]--;
        }
        return true ;
        

    }
};