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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* point=head;
        for(int i=1;i<k ;i++){
            point=point->next;
        }
        ListNode* prev=point;
        ListNode* curr=head;
        while(point->next!=nullptr){
            point=point->next;
            curr=curr->next;
        }
        swap(prev->val, curr->val);
        return head;
    }
};