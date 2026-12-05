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
    1. Create a stack with type of pair TreeNode + depth
    2. Create an int variable called maxDepth init zero
    3. Push the input root node into the stack
    4. Create a while loop with condition of the stack is not empty
        1. Pop the stack
        2. If the current depth is greater than maxDepth, update the maxDepth to the depth
        3. If left child of the current node exists, push the child with current depth + 1
        4. If right child of the current node exists, push the child with current depth + 1
    5. Return the maxDepth
    */
    int maxDepth(TreeNode* root) {
        if (root == nullptr)
            return 0;
        int maxDepth = 0;
        vector<pair<TreeNode*,int>> stack;
        stack.push_back({root, 1});
        while (!stack.empty())
        {
            auto p = stack.back();
            stack.pop_back();
            if (p.second > maxDepth)
                maxDepth = p.second;
            if (p.first->left != nullptr)
                stack.push_back({p.first->left, p.second + 1});
            if (p.first->right != nullptr)
                stack.push_back({p.first->right, p.second + 1});
        }
        return maxDepth;
    }
};
