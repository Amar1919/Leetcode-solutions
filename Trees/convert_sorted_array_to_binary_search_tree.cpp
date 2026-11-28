// Problem: Convert a sorted array into a height-balanced BST.
// Approach: Divide and conquer by choosing the middle element as root.
// Recursively build the left subtree using the left half and right subtree using the right half.
// This ensures the tree remains height-balanced.
// Time Complexity: O(n) | Space Complexity: O(log n)



#include<bits/stdc++.h>
using namespace std;




//Definition for a binary tree node.
  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
 
class Solution {
public:

    TreeNode* build(vector<int>& arr,int Left,int Right) {
        if(Left>Right) return NULL;

        int mid=Left+(Right-Left)/2;
        TreeNode* root=new TreeNode(arr[mid]);

        root->left=build(arr,Left,mid-1);
        root->right=build(arr,mid+1,Right);

        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return build(nums,0,nums.size()-1);
        
    }
};