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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* temp = head;
        while(temp && temp->next) {
            
            ListNode* var = temp->next;
            ListNode* div = new ListNode(gcd(temp->val, var->val));
            temp->next = div;
            div->next = var;
            temp = var;
        }
        return head;
    }
};