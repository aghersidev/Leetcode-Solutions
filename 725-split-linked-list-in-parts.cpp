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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* curr = head;
        int cant = 0;
        while (curr != NULL) {
            cant++;
            curr = curr->next;
        }
        int pivot = 1;
        int resto = cant % k;
        ListNode* current = head;
        ListNode* first = head;
        vector<ListNode*> results;
        for (int i = 0; i < k; i++) {
            if (resto == 0) {
                pivot = 0;
            }

            current = first;
            for (int idx = 1; idx < (cant / k)+pivot; idx++) {
                current = current->next;
            }
            results.push_back(first);
            
            if (current != NULL) {
                first = current->next;
                current->next = NULL;
            }
            resto--;
        }
        return results;
    }
};