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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr) return head;
        int l = 1;
        int i = 1;
        ListNode* temp = head;
        ListNode* curr = head;
        ListNode* nxt = nullptr;
        while (temp->next) {
            l++;
            temp = temp->next;
        }
        k = k % l;
        if (k == 0) return head;
        int c = l - k;
        while (i < c) {
            i++;
            curr = curr->next;
        }
        nxt = curr;
        temp->next = head;
        head = nxt->next;
        nxt->next = nullptr;
        return head;
    }
};