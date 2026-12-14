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
        if(!head || !head->next) return;
        ListNode* mid = middle(head);
        ListNode* rmid = reverse(mid->next);
        mid->next = nullptr;
        merge(head, rmid);
    }
private:
    ListNode* middle(ListNode* head){
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast && fast->next){
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;
    }

    ListNode* reverse(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

    void merge(ListNode* head1, ListNode* head2){
        ListNode* curr1 = head1;
        ListNode* curr2 = head2;

        while(curr1 && curr2){
            ListNode* temp1 = curr1->next;
            curr1->next = curr2;
            ListNode* temp2 = curr2->next;
            curr2->next = temp1;

            curr1 = temp1;
            curr2 = temp2;
        }
    }

};
