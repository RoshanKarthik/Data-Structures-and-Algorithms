/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    TreeNode* helper(vector<int>& nums, int l, int r){
        if(l > r) return NULL;
        int maxi_i = max(nums,l,r);
        TreeNode* root = new TreeNode(nums[maxi_i]);
        root->left = helper(nums,l,maxi_i-1);
        root->right = helper(nums,maxi_i+1,r);
        return root;
    }

    int max(vector<int>& nums, int l, int r){
        int maxi_i = l;
        for(int i=l; i<=r; i++){
            if(nums[i] > nums[maxi_i]){
                maxi_i = i;
            }
        }
        return maxi_i;
    }
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return helper(nums,0,nums.size()-1);
    }
};