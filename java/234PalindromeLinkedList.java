/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    ListNode node;

    public boolean traverseReverse(ListNode mirror) {
        if (mirror == null) return true;

        if (!traverseReverse(mirror.next)) return false;
        if (node.val != mirror.val) return false;
        node = node.next;

        return true;
    }

    public boolean isPalindrome(ListNode head) {
        node = head;
        return traverseReverse(head);
    }
}
