class Solution {
private:
    unordered_map<int , int> inorderIdx;
    int postIdx;
    TreeNode* build(vector<int>& postorder , int inStart , int inEnd) {
        if(inStart > inEnd) {
            return nullptr;
        }

        int rootVal = postorder[postIdx--];
        TreeNode* root = new TreeNode(rootVal);
        int mid = inorderIdx[rootVal];

        root->right = build(postorder , mid + 1 , inEnd);
        root->left = build(postorder , inStart , mid - 1);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        inorderIdx.clear();
        for(int i = 0; i < inorder.size(); i++) {
            inorderIdx[inorder[i]] = i;
        }

        postIdx = postorder.size() - 1;
        return build(postorder , 0 , inorder.size() - 1);
    }
};