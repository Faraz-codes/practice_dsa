
Problem link  -> https://leetcode.com/problems/linked-list-cycle/description/

brute force -> approach 1 -> unordered map to store the frequency and then further check if m[node] > 1
if not then we finally return false (matlab nahi hai cycle )

approach 2 -> Floyd's tortoise and hare approach:

-> We use slow and fast pointer. slow -> 1 step / fast -> 2 steps
-> basically jab ek loop ata hai toh fast 2 steps ke baad khud pe hi ata hai 
-> while simultanously, slow wala 1 step ke defecit ko cover karke ussi node pe ajata hai
-> THUS the condition SLOW == FAST 

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head , *fast = head;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
            if(slow==fast) return true;
        }
        return false;
    }
};

