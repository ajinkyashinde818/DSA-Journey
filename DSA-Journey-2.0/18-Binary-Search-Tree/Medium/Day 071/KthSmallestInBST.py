class TreeNode:
    def __init__(self, val: int = 0, left: "TreeNode | None" = None,
                 right: "TreeNode | None" = None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def kthSmallest(self, root: TreeNode | None, k: int) -> int:
        stack = []
        current = root

        while current or stack:
            while current:
                stack.append(current)
                current = current.left

            current = stack.pop()
            k -= 1
            if k == 0:
                return current.val
            current = current.right

        raise ValueError("k is out of range")


if __name__ == "__main__":
    root = TreeNode(3, TreeNode(1, right=TreeNode(2)), TreeNode(4))
    assert Solution().kthSmallest(root, 1) == 1
    assert Solution().kthSmallest(root, 3) == 3
