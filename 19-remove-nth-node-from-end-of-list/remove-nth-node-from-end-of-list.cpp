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
        if(head == NULL){
            return head;
        }
        int len = 0;
        ListNode* temp = head;
        while(temp != NULL){
            len++;
            temp = temp -> next;

        }

        //if nodeTOdelete is head and has size 1
        if(n == len){
            ListNode* nodetodelete = head;
            head = head -> next;
            delete nodetodelete;
            return head;
        }
        // for any node to delete
        int steps = len - n;
        temp = head;
        int i = 1;
        while(i < steps){
            temp = temp -> next;
            i++;
        }
        ListNode* NodeTodelete = temp -> next;
        temp -> next = NodeTodelete -> next;
        delete NodeTodelete;
        return head;
    }
};