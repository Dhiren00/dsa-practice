class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        ListNode* tempt = head;
        stack<int> h;
        int i = 1;

        if(head == NULL)
        {
            return NULL;
        }

        while(tempt != NULL)
        {
            if(i == left)
            {
                break;
            }

            tempt = tempt->next;
            i++;
        }

        ListNode* tempt1 = tempt;

        while(tempt != NULL)
        {
            if(i > right)
            {
                break;
            }

            h.push(tempt->val);
            tempt = tempt->next;
            i++;
        }

        while(!h.empty())
        {
            tempt1->val = h.top();
            h.pop();
            tempt1 = tempt1->next;
        }

        return head;
    }
};