# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def buildTree(self, inorder: list[int], postorder: list[int]) -> TreeNode | None:
        inorder_idx = {val :i for i , val in enumerate(inorder)}
        self.postIdx = len(postorder) - 1

        def build(inStart: int , inEnd: int) -> optional[TreeNode]:
            if inStart > inEnd:
                return None

            rootVal = postorder[self.postIdx]
            self.postIdx -= 1
            root = TreeNode(rootVal)
            mid = inorder_idx[rootVal]
            root.right = build(mid + 1 , inEnd)
            root.left = build(inStart , mid - 1)
            return root
        return build(0 , len(postorder) - 1)