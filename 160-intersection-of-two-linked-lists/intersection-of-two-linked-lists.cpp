class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        unordered_set<ListNode*> addresses;

        for (ListNode* current = headA; current != nullptr; current = current->next) {
            addresses.insert(current);
        }

        for (ListNode* current = headB; current != nullptr; current = current->next) {
            if (addresses.find(current) != addresses.end()) {
                return current;
            }
        }

        return nullptr;
    }
};