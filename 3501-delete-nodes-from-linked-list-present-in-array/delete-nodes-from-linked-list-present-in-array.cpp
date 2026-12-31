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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int>st;
        for(auto it:nums)st.insert(it);
        ListNode*temp = head;
        ListNode*prev = head;
        temp = temp->next;
        while(temp){
            if(st.count(temp->val)){
                prev->next = temp->next;
            }
            else{
                prev = prev->next;
            }
            temp = temp->next;
        }
        if(st.count(head->val))head = head->next;
        return head;
    }
};