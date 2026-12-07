class Solution {
    int cnt = 0;
    int rez = 0;
public:
    int kthSmallest(TreeNode* root, int k) {
        inorder(root, k);
        return rez;
    }
private:
    void inorder(TreeNode* node, int k) {
        if (!node) return;

        inorder(node->left, k);     // prvo levo

        cnt++;                       // posetio si čvor
        if (cnt == k) { rez = node->val; return; }

        inorder(node->right, k);    // pa desno
    }
};