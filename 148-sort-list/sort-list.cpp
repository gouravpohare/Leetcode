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
    ListNode* sortList(ListNode* head) {
        vector<int> temp;
        ListNode* nums = head;
        while(nums != NULL){
            temp.push_back(nums -> val);
            nums = nums -> next;
        }
        sort(temp.begin(), temp.end());
        
        nums = head;
        int i = 0;
        while(nums != NULL){
            nums -> val = temp[i];
            nums = nums -> next;
            i++;
        }

        return head;
    }
};