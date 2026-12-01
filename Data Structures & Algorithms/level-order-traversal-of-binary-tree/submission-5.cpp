class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> rez;
        if (!root) return rez;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();
            vector<int> nivo;

            for (int i = 0; i < n; i++) {
                TreeNode* cur = q.front();
                q.pop();
                nivo.push_back(cur->val);
                if (cur->left)  q.push(cur->left);
                if (cur->right) q.push(cur->right);
            }

            rez.push_back(nivo);
        }
        return rez;
    }
};