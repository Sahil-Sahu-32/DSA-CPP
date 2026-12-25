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
    bool isPalindrome(ListNode* head) {
        ListNode * slow = head;
        ListNode * fast = head;
        vector<int>v1;
        vector<int>v2;
        while(fast != NULL && fast ->next != NULL){
           
            v1.push_back(slow->val);
            fast = fast->next->next;
            slow = slow->next;
        }
        while(slow!=NULL){
            v2.push_back(slow->val);
            slow= slow->next;
        }
        int n = v2.size();
        
       for(int i =0; i<v1.size(); i++){
        if(v1[i] != v2[v2.size() - 1 - i]) {
                return false;
            }
       }
        return true;
    }
};