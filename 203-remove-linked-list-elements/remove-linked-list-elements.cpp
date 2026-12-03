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
        if(head==NULL){
            return head;
        }
        ListNode* node = head;
        ListNode* prev = NULL;
        while(node!=NULL){
            if(node->val==val && head==node){
                head = head->next;
                node = head;
            }
            else if(node->val == val){
                prev->next = node->next;
                node = prev->next;
            }
            else{
                prev = node;
                node = node->next;
            }
        }
        return head;
    }
};