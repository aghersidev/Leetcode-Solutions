/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        ListNode* curr = new ListNode(0);
        curr->next = headA;
        while (curr->next) {
            ListNode* curr2 = new ListNode(0);
            curr2->next = headB;
            while (curr2->next) {
                if (curr->next == curr2->next) {
                    if (curr->next != NULL)
                        return curr->next;
                }
                curr2 = curr2->next;
            }
            curr = curr->next;
        }
        return NULL;
    }
};