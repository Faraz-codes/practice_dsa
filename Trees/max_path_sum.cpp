#include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val = x;
        left = nullptr;
        right = nullptr;
    }

};    

class Solution {
public:
    int maxSum;

    int solve(TreeNode* root, int &maxSum) {
        if (root == NULL) {
            return 0;
        }

        int left = solve(root->left, maxSum);
        int right = solve(root->right, maxSum);

        int mil_gaya = left + right + root->val;

        int kuch_mila = max(left, right) + root->val;

        int kuch_nahi_mila = root->val;

        maxSum = max({maxSum, mil_gaya, kuch_mila, kuch_nahi_mila});

        return max(kuch_mila, kuch_nahi_mila);
    }

    int maxPathSum(TreeNode* root) {
        maxSum = INT_MIN;

        int x = solve(root, maxSum);

        return maxSum;
    }
};

int main(){

    TreeNode* root = new TreeNode(-10);

    root->left = new TreeNode(9);

    root->right = new TreeNode(20);
    root->right->left = new TreeNode(7);
    root->right->right = new TreeNode(15);

    Solution s;

    int ans = s.maxPathSum(root);

    cout<<"max path sum :"<< ans<<endl;

    return 0;
}