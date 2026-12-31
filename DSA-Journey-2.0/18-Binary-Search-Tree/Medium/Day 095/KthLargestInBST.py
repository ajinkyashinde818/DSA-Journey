class TreeNode:
    def __init__(self, val: int = 0, left: "TreeNode | None" = None,
                 right: "TreeNode | None" = None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def kthLargest(self, root: TreeNode | None, k: int) -> int:
        stack = []
        current = root

        while current or stack:
            while current:
                stack.append(current)
                current = current.right

            current = stack.pop()
            k -= 1
            if k == 0:
                return current.val
            current = current.left

        raise ValueError("k is out of range")


if __name__ == "__main__":
    root = TreeNode(5, TreeNode(3, TreeNode(2), TreeNode(4)), TreeNode(6, right=TreeNode(7)))
    assert Solution().kthLargest(root, 3) == 5
