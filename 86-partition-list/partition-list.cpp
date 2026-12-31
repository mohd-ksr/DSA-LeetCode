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
    ListNode* partition(ListNode* head, int x) {
        //temp = 0 -> 4 -> 3 -> 5
        // curr 1 -> 2 -> 2 -> 4 -> 3 -> 5
        ListNode *d1 = new ListNode(-1000);
        ListNode *temp = new ListNode(0);
        ListNode *temp_ka_curr = temp;

        d1->next = head;

        ListNode* curr = head;
        ListNode* prev = d1;

        while(curr){
            if(curr->val >= x){
                temp_ka_curr->next = curr;
                temp_ka_curr = temp_ka_curr->next;
                prev->next = curr->next;
            }
            else{
                prev = curr;
            }
            curr = curr->next;
        }
        prev->next = temp->next;
        temp_ka_curr->next = nullptr;
        return d1->next;
    }
};