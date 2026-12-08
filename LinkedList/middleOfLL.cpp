
// Problem link -> https://leetcode.com/problems/middle-of-the-linked-list/

// approach -> here we have 2 pointers, initially starting at head.
// further we have move one slow and the other fast 

class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        // bas 2 pointer on the head, one fast one slow
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};