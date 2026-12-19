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
        if (lists.empty()) return nullptr;
        ListNode* ans = nullptr;
        int k = 1;
        while(k < lists.size()){
            for(int i=0; (i+k)<lists.size(); i+=2*k){
                int j = i+k;
                lists[i] = merge2Lists(lists[i], lists[j]);
            }
            k*=2;
        }
        return lists[0];
    }

    ListNode* merge2Lists(ListNode* n1, ListNode* n2){
        if(n1 == nullptr || n2 == nullptr){
            if(n1 == nullptr) return n2;
            return n1;
        }
        ListNode* ans = nullptr;
        if(n1->val > n2->val){
            ListNode* temp = n1;
            n1 = n2;
            n2 = temp;
        }
        ListNode* i = n1;
        ListNode* j = n2;
        while(i && j){
            if(i->val <= j->val){
                ListNode* temp = nullptr;
                while(i && i->val <= j->val){
                    temp = i;
                    i = i->next;
                }
                if(temp) i = temp;
                temp = i->next;
                i->next = j;
                i = temp;
                continue;
            }else{
                swap(i, j);
            }
        }
        return n1;
    }
};
