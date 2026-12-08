class Solution {
public:
    int  countingNode(TreeNode* node , int& count){
    if(node == nullptr) return 0 ;
    count++ ;
    countingNode(node->left , count);
    countingNode(node->right, count);
    return count ;
   }
    int countNodes(TreeNode* root) {
        int count = 0   ;
        return countingNode(root , count );
        return count ;
    }
};
