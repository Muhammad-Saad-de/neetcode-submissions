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
    void reorderList(ListNode* head) {
        vector<ListNode*> arr1;
        ListNode* curr = head;
        while(curr){
            arr1.push_back(curr);
            curr = curr->next;
        }

        vector<ListNode*> arr2 = arr1;
        int s = arr1.size();
        for(int i = 1; i < s; i+=2){
            arr1[i] = arr2[s-i/2-1];
        }
        
        for(int i = 1;i*2 < s; i++){
            arr1[i*2] = arr2[i];
        }

        head = arr1[0];
        ListNode* curr2 = head;
        for(int i = 1; i < s; i++){
            curr2->next = arr1[i];
            curr2 = curr2->next;
        }
        curr2->next = nullptr;
    }
};
