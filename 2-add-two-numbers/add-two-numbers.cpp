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
private:
    void insertattail(ListNode* &tail, int data) {

       // Creation of node
        ListNode* temp = new ListNode(data);

        tail->next = temp;
        tail = tail->next;
    }


    ListNode* addnumbers(ListNode* l1, ListNode* l2){
        ListNode* dummy = new ListNode(0);
        int sum = 0;
        int carry = 0;
        ListNode* tail = dummy;
       

        while(l1 != NULL || l2 != NULL || carry > 0){
            sum = carry;

            if(l1 != NULL){
                sum += l1 -> val;
                l1 = l1 -> next;
            }

            if(l2 != NULL){
                sum += l2 -> val;
                l2 = l2 -> next;
            }

            int digit = sum % 10;

            carry = sum/10;

            insertattail(tail, digit);
            
        }

        return dummy -> next;
    }
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
 

        ListNode* result = addnumbers(l1, l2);
        return result;
  
    }
};