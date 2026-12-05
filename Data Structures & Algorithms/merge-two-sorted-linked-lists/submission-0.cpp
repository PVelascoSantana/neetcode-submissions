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
        if(list1 == nullptr && list2 == nullptr) 
            return nullptr;
        else if(list1 != nullptr && list2 == nullptr) 
            return list1;
        else if(list1 == nullptr && list2 != nullptr) 
            return list2;

        ListNode dummy(0);
        ListNode * sorted = &dummy;
        ListNode * auxl1 = list1;
        ListNode * auxl2 = list2;

        while(auxl1 != nullptr && auxl2 != nullptr){
            if(auxl1->val <= auxl2->val){
                sorted->next = auxl1;
                auxl1 = auxl1->next;
                sorted = sorted->next;
                continue;
            }
            else if(auxl2->val < auxl1->val){
                sorted->next = auxl2;
                auxl2 = auxl2->next;
                sorted = sorted->next;
                continue;
            }
    
            auxl1 = auxl1->next;
            auxl2 = auxl2->next;
        }

        if(auxl1 != nullptr)
            sorted->next = auxl1;
        else
            sorted->next = auxl2;

        return dummy.next;
    }
};
