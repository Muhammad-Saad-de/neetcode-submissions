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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* prev = nullptr;
        ListNode* curr1 =  list1;
        ListNode* curr2 = list2;
        while(curr2){
            if(curr1){
                if(curr1->val >= curr2->val){
                    ListNode* temp = curr2->next;
                    if(prev){
                        prev->next = curr2;
                    }else{
                        list1 = curr2;
                    }
                    prev = curr2;
                    curr2->next = curr1;
                    curr2 = temp;
                }else{
                    prev = curr1;
                    curr1 = curr1->next;
                }
            }else{
                if(prev){
                    prev->next = curr2;
                    return list1;
                }else{
                    return list2;
                }
            }
        }
        return list1;
    }
};
