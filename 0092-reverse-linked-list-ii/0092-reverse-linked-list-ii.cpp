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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummynode = new ListNode(0);
        dummynode->next = head;
        
        ListNode* prev = dummynode;

        for (int i = 1; i < left; i++) {
            prev = prev->next;
            
        }
        ListNode* curr = prev->next;
        for (int j = 0; j < right - left; j++) {
            ListNode* nextnode = curr->next;
            curr->next = nextnode->next;
            nextnode->next = prev->next;
            prev->next = nextnode;
        }

        return dummynode->next;
    }
};