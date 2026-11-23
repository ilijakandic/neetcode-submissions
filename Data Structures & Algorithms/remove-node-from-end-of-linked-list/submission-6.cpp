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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* first = head;
        for(int i = 0; i < n;i++){
            first = first->next;
        }
        ListNode dummy(0,head);
        ListNode* second = head;
        ListNode* prev = &dummy;
        while(first){
            prev = second;
            second = second ->next;
            first = first -> next;
        }
        prev->next = second ->next;
        
        delete second;
        return dummy.next;
    }
};
