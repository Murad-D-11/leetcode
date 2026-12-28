# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def isPalindrome(self, head: ListNode | None) -> bool:
        node = head
        def traverseReverse(mirror):
            nonlocal node
            if mirror is None:
                return True

            if not traverseReverse(mirror.next):
                return False
            if mirror.val != node.val:
                return False
            node = node.next

            return True

        return traverseReverse(head)
        