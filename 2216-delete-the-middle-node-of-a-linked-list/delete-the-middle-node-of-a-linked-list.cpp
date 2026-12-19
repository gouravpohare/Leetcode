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
    ListNode* deleteMiddle(ListNode* head) {
        if(head == NULL){
            delete head;
        }
        if(head -> next == NULL){
            head = head -> next;
            delete head;
            return head;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        
        ListNode* prev = NULL;
        while(fast != NULL && fast -> next != NULL){
            prev = slow;
            slow = slow -> next;
            fast = fast -> next -> next;

        }
        
        ListNode* nodeTodelete = slow;
        prev -> next = nodeTodelete -> next;
        delete nodeTodelete;
        return head;
    }
};