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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* temp = head;
        ListNode* prev = head;
        while(temp){
            if(temp->val == val){
                if(temp == head) {
                    head = head->next;
                }
                prev->next = temp->next;
            }else{
             prev = temp;
            }
            temp = temp->next;
        }
        return head;
    }
};