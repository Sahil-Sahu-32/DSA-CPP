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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* low = head;
        while(low != NULL && low ->next != NULL){
           
            if(low->val == low->next->val){
                ListNode* res = low ->next;
                low ->next = low->next->next;
                delete res;
            }
            else
                low= low->next;
        }
        return head;
    }
};