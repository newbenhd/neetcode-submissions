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
public:
    /*
    = Procedure
    Use DFS post-order (children first)
    1. Create an int variable called maxDiameter init to zero
    2. Iterate the input tree using dfs post-order using stack
        1. On each node, get the max height of left and right child
        2. The diameter of the current node is the sum of the left and right child height
        3. And if the diameter is grater than maxDiameter, update the maxDiameter with the current diameter
        4. 
    */
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter = 0;
        height(root, &maxDiameter);
        return maxDiameter;
    }
    int height(TreeNode *root, int *maxDiameter)
    {
        if (root == nullptr)
            return 0;
        int left = 0, right = 0;
        if (root->left != nullptr)
            left = height(root->left, maxDiameter);
        if (root->right != nullptr)
            right = height(root->right, maxDiameter);
        int diameter = left + right;
        if (*maxDiameter < diameter)
            *maxDiameter = diameter;
        return 1 + max(left, right);
    }
};
