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
        ListNode* temp = head->next;
        ListNode* start= nullptr;
        ListNode* tail = nullptr;
        int ans =0;
        while(temp) {
            if(temp->val != 0) {
                ans+= temp->val;
            }
            else {
                ListNode* newnode = new ListNode(ans);
                if(start == nullptr) {
                    start = newnode;
                    tail = newnode;
                }
                else {
                    tail->next= newnode;
                    tail= newnode;
                }
                ans=0;
            }
            temp= temp->next;
        }
        return start;
    }
};