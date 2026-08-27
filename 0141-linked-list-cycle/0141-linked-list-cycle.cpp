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
    unordered_map<ListNode*, int> visited;
    bool hasCycle(ListNode *head) { 
        if(head == nullptr){
            return false;
        } 
        if(visited[head] == 1){
            return true;
        }

        visited[head] = 1;
        return hasCycle(head->next);
    }
};