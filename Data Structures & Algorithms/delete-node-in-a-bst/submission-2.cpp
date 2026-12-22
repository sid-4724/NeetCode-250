class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr) return nullptr;              

        if (root->val < key) { //bst property  use 
            root->right = deleteNode(root->right, key); 
        }
        else if (root->val > key) {
            root->left = deleteNode(root->left, key);
        }
        else {
            if (root->left == nullptr) {
                return root->right;
            }
            else if (root->right == nullptr) {
                return root->left;
            }
            else {
                TreeNode* new_target = root->right; // we need to find the smallest value in the right of target root so that we can replace thst smallest value with the root ( value will be present at extreme left  of the root s right subtree and the value which is smallest in the right subtree of the tree will be larger than the complete left subtree so we finded that value and replaced ith with the root->val and delete that value by showing faith  in recursion again ..)
                while (new_target->left != nullptr) {
                    new_target = new_target->left;
                }
                root->val = new_target->val;   // replace the value.        
                root->right = deleteNode(root->right, new_target->val); // again the faith in the recursion 
            }
        }
        return root;
    }
};