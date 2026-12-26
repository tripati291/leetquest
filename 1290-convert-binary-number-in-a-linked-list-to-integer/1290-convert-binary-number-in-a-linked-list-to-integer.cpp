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
    int getDecimalValue(ListNode* head) {
        vector<int> arr;
        while(head != nullptr) {
            arr.push_back(head->val);
            head = head->next;
        }
        int n = arr.size();
        int i=0;
        int ans =0;
        int j= n-1;
        while(i < n) {
            ans += pow(2, j) * arr[i];
            i++;
            j--;
        }
        return ans;
    }
};