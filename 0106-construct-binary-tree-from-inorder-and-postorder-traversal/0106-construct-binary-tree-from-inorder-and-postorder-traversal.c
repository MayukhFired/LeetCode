/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* build(int* postorder , int* postIdx , int inStart , int inEnd , int* indexMap) {
    if(inStart > inEnd) {
        return NULL;
    }

    int rootVal = postorder[(*postIdx)--];
    struct TreeNode* root = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    root->val = rootVal;
    int mid = indexMap[rootVal + 3000];

    root->right = build(postorder , postIdx , mid + 1 , inEnd , indexMap);
    root->left = build(postorder , postIdx , inStart , mid - 1 , indexMap);
    return root;
}

struct TreeNode* buildTree(int* inorder, int inorderSize, int* postorder, int postorderSize) {
    int indexMap[6001];
    for(int i = 0; i < inorderSize; i++) {
        indexMap[inorder[i] + 3000] = i;
    }

    int postIdx = postorderSize - 1;
    return build(postorder , &postIdx , 0 , inorderSize - 1 , indexMap);
}