class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        
        // Handle edge cases
        if(head == NULL || head->next == NULL || k == 0){
            return head;
        }

        ListNode* temp = head;
        ListNode* temp2 = head;
        int len = 1;
        int i = 0;

        // Find length and maintain tail pointer
        while(temp->next != NULL){
            len++;
            temp = temp->next;
        }

        // Remove unnecessary rotations
        k = k % len;

        if(k == 0){
            return head;
        }

        // Make linked list circular
        temp->next = head;

        // Find new tail
        while(i < (len - k - 1)){
            temp2 = temp2->next;
            i++;
        }

        // Update new head
        head = temp2->next;

        // Break circular connection
        temp2->next = NULL;

        return head;
    }
};