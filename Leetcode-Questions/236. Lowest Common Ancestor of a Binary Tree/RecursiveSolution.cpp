
class Solution {
public:
    TreeNode* checkLCA(TreeNode* node, TreeNode* p, TreeNode* q) {
        if (node == nullptr)
            return nullptr;
        if (node == p || node == q)
            return node;
        TreeNode* left = checkLCA(node->left, p, q);
        TreeNode* right = checkLCA(node->right, p, q);
        if(left != nullptr && right != nullptr ) return  node ;
        if(left != nullptr ) return  left  ;
        return right ;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return checkLCA(root, p, q);
    }
};
