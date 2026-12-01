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
        ListNode* temp = head;
        int ct = 1;
        int length = 0;
        ListNode* temp2 = head;
        while (temp2 != nullptr) {
        length++;
        temp2 = temp2->next;
        }
        if(length == n){
        return head->next;
        }
        while(temp != nullptr){
        if(ct == length - n){
            temp->next =  temp->next->next;
            break;    
            }
            temp = temp->next;
            ct++;   
        }
    return head;
    }   
};
