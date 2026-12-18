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
    void solve(TreeNode* root,vector<int> &container){
         if(root == NULL) {
        container.push_back(-1e5);
        return;
    }
        solve(root->left,container);
        solve(root->right,container);
        container.push_back(root->val);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        vector<int> parent;
        vector<int> child;
        solve(root,parent);
        solve(subRoot,child);
        int n = parent.size();
        int m = child.size();
        for(int i = 0; i < n; i++) {
        int j = 0;
        int k = i;
        while(k < n && j < m && parent[k] == child[j]) {
        k++;
        j++;
        }
    if(j == m) return true;
}
        return false;
    }
};