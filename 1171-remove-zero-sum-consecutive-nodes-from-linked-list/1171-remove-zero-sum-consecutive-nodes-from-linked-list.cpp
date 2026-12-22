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
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode* temp = new ListNode();
        temp->next = head;

        unordered_map<int, ListNode*> mp;
        int sum = 0;
        for (ListNode* curr = temp; curr != NULL; curr = curr->next) {
            sum += curr->val;
            mp[sum] = curr;
        }

        sum = 0;
        for (ListNode* curr = temp; curr != NULL; curr = curr->next) {
            sum += curr->val;
            curr->next = mp[sum]->next;
        }

        return temp->next;
    }
};