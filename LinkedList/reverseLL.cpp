
// problem link -> https://leetcode.com/problems/reverse-linked-list/description/

// basic concept is to save the next node -> then reverse the link -> and then further move the prev and curr pointer forward
// for iteration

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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr){
            // save the next node 
            ListNode* next = curr->next;
            // reverse the link 
            curr->next = prev;
            // advance the prev and curr
            prev = curr;
            curr = next;
        }
        return prev;
    }
};