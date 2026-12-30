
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
            //leet code uses val for the specific node data 
            if(temp->val == temp->next->val)
            {
                //it takes a duplicate node and stores the next element of the head and points out the head to next element of duplicate which is diff elsment and finally it deletes the dup node . the main reson here dup is used in oreder to maintain track of nodes while deleting .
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