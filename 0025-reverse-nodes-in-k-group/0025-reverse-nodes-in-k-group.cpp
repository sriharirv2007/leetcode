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

    ListNode* reverse(ListNode* head, int m) {
        ListNode* reve = nullptr;
        ListNode* curr = head;
        int i = 0;

        while (i < m) {
            ListNode* next = curr->next;
            curr->next = reve;
            reve = curr;
            curr = next;
            i++;
        }

        return reve;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        if (head == nullptr || k == 1)
            return head;

        ListNode* revk = nullptr;
        ListNode* temp = head;
        ListNode* tail = nullptr;

        while (temp != nullptr) {

            ListNode* check = temp;
            int i = 0;

            while (check != nullptr && i < k) {
                check = check->next;
                i++;
            }
            if (i < k) {
                if (tail == nullptr)
                    revk = temp;
                else
                    tail->next = temp;

                break;
            }
            ListNode* nextGroup = check;
            ListNode* sub = reverse(temp, k);
            if (revk == nullptr)
                revk = sub;
            else
                tail->next = sub;
            tail = temp;
            tail->next = nextGroup;
            temp = nextGroup;
        }
        return revk;
    }
};