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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* i = head;
        ListNode* dummy = head;
        ListNode* prevTail = nullptr;
        int step = k-1;
        while(i != nullptr){
            step --;
            i = i-> next;
            if(i && step == 0){
                if(prevTail == nullptr) head = i;
                prevTail = reverseNodes(dummy, i, prevTail);
                i = prevTail -> next;
                dummy = i;
                step = k - 1;
            }
        }
        return head;
    }

    ListNode* reverseNodes(ListNode* head, ListNode* tail, ListNode* prevTail){
        ListNode* currTail = head;
        ListNode* prev = tail->next;
        ListNode* curr = head;
        ListNode* nextptr = tail->next;
        while(curr != nextptr){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        if(prevTail) prevTail ->next = prev;
        return currTail;
    }
};
