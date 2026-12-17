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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        lists.erase(remove(lists.begin(),lists.end(),nullptr),lists.end());
        ListNode H(0);
        ListNode* L = &H;
        ListNode* home = L;
        while(!lists.empty()){
            int i = minVal(lists);
            L->next = lists[i];
            L = L->next;
            lists[i] = lists[i]->next;
            if(lists[i]==nullptr){
                lists.erase(lists.begin()+i);
            }
        }
        return home->next;
    }

    int minVal(vector<ListNode*>& lists){
        int i =0;
        for(int j =0; j<lists.size();j++){
            if(lists[i]->val>lists[j]->val){
                i=j;
            }
        }
        return i;
    }
};