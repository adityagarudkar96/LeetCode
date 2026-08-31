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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* temp = head;
        if(temp == nullptr || temp->next == nullptr || temp->next->next == nullptr) return {-1,-1};
        int prev;
        int curr;
        int next;
        vector<int> points;
        int pos = 0;

        while(temp->next->next){
            prev = temp->val;
            curr = temp->next->val;
            next = temp->next->next->val;

            if(curr > prev && curr > next){
                points.push_back(pos);
            }
            if(curr < prev && curr < next){
                points.push_back(pos);
            }
            pos++;
            temp = temp->next;
        }

        int n = points.size();
        if(n < 2) return {-1, -1};
        int minD = INT_MAX;
        int maxD = points[n-1] - points[0];
        for(int i = 1; i < n; i++){
            minD = min((points[i] - points[i-1]), minD);
        }

        return {minD, maxD};
    }
};