class Solution {
public:
    int  leftHeight(TreeNode* node){
        int height = 0 ;
        while(node){
            height++ ;
            node  =  node->left ;
        }
        return height ;
    }
    
    int rightHeight(TreeNode* node){
        int height = 0 ;
        while(node){
            height++ ;
            node = node->right ;
        }
        return height ;
    }

    int countNodes(TreeNode* root) {
        if(root == nullptr) return 0 ;
        int lh =  leftHeight(root);
        int rh = rightHeight(root);

        if(lh == rh){
            return (int)pow(2, lh) - 1;
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
