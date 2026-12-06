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
    void reorderList(ListNode* head) {
        int count = 0;

        // Find count
        ListNode* curr = head;
        while (curr) {
            count++;
            curr = curr->next;
        }

        // Find middle
        ListNode* temp = head;
        for (int i = 0; i < (count - 1) / 2; i++) {
            temp = temp->next;
        }

        // Reverse second half
        ListNode* prev = nullptr;
        curr = temp->next;
        temp->next = nullptr;

        while (curr != nullptr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // Merge
        ListNode* front = head;
        ListNode* back = prev;

        while (back != nullptr) {
            ListNode* next1 = front->next;
            ListNode* next2 = back->next;

            front->next = back;
            back->next = next1;

            front = next1;
            back = next2;
        }
    }
};