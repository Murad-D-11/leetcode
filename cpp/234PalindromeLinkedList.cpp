/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool traverseReverse(ListNode* mirror, ListNode*& node) {
        if (!mirror) return true;
        
        if (!traverseReverse(mirror->next, node)) return false;
        if (mirror->val != node->val) return false;
        node = node->next;
        
        return true;
    }

    bool isPalindrome(ListNode* head) {
        ListNode* node = head;
        return traverseReverse(head, node);
    }
};
