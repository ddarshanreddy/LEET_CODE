
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode *temp = head;
        if(temp == nullptr)
        {
            return 0;
        }
        while (temp != nullptr && temp->next != nullptr)
        {
            if(temp->val == temp->next->val)
            {
                ListNode *dup=temp->next;
                temp->next = dup->next;
                delete dup;
               
            }
            else{
            temp=temp->next;
            }
        }
        return head;
    }
};