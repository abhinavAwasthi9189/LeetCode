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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        stack<ListNode*> S;
        ListNode* root = head;
        while(root!=nullptr){
            S.push(root);
            root = root->next;
        }

        while(n>1&& (!S.empty())){S.pop();n--;}
        auto X = S.top();
        S.pop();
        if(S.empty()){return head->next;}
        auto Y = S.top();
        Y->next = X->next;
        return head;
    }
};