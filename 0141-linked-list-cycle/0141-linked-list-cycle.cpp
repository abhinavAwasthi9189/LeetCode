/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        std::set<ListNode*> Node;
        while(head!=nullptr){
            if(Node.find(head)!=Node.end()){
                return true;
            }
            Node.insert(head);
            head = head->next;
        }
        return false;
    }
};