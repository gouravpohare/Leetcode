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
    ListNode* middleNode(ListNode* head) {
        

        int len = 0;
        ListNode* temp = head;
        while(temp != NULL){
            len++;
            temp = temp -> next;
        }

        if(len == 0){
            return NULL;
        }
        if(len == 1){
            return head;
        }
        ListNode* slow = head;
        ListNode* fast = head -> next;
        

        while(fast != NULL && fast -> next != NULL){
            slow = slow -> next;
         
            fast = fast -> next -> next;
        }
        
        if(len % 2 == 0){
            return slow -> next;
        }
        else{
            return slow;
        }
    }
};