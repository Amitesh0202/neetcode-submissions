class Solution {
    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        while (head) {
            ListNode* temp = head->next;
            head->next = prev;
            prev = head;
            head = temp;
        }
        return prev;
    }

public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* rev = reverse(head);

        if (n == 1) {
            rev = rev->next;          // delete the head of the reversed list
        } else {
            ListNode* elm = rev;
            for (int i = 2; i < n; i++) elm = elm->next;  // node before the nth
            elm->next = elm->next->next;
        }
        return reverse(rev);
    }
};