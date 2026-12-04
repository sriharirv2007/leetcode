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
    ListNode* swapPairs(ListNode* head) {

        ListNode* temp = head;
        ListNode* swap = nullptr;
        ListNode* tail = nullptr;

        while (temp && temp->next) {

            ListNode* first = temp->next;
            ListNode* second = temp;

            temp = temp->next->next;  // Move temp first

            if (swap == nullptr) {
                swap = first;
                tail = second;
                first->next = second;
            }
            else {
                tail->next = first;
                first->next = second;
                tail = second;
            }
        }

        if (tail != nullptr)
            tail->next = temp;

        if (swap == nullptr)
            return head;

        return swap;
    }
};
       
    

