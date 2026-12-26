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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* curr = head;
        ListNode* temp = head->next;
        int ans =0;
        while(temp) {
            if(temp->val != 0) {
                ans+= temp->val;
            }
            else {
                curr->val = ans;
                ans = 0;
                if(temp->next != nullptr) {
                    curr = curr->next;
                }
                else {
                    curr->next = nullptr;
                }
            }
            temp= temp->next;
        }
        return head;
    }
};