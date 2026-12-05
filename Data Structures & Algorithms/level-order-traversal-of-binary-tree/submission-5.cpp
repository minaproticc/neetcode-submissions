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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (root == nullptr) return {};
        queue<TreeNode*> q;
        q.push(root);
        vector<vector<int>> result;
        while(!q.empty()){
            int n=q.size();
            vector<int> nivo(n);
            for(int i=0; i<n; i++){
                TreeNode* a=q.front();
                q.pop();
                nivo[i]=a->val;
                if(a->left != nullptr) q.push(a->left);
                if(a->right != nullptr) q.push(a->right);

            }
            result.push_back(nivo);

        }
        return result;
    }
};
