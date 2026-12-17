class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> copy;   // original -> new

        Node dummy(0);
        Node* curr = &dummy;

        // Pass 1: your loop, plus remember each pair
        for (Node* temp = head; temp != nullptr; temp = temp->next) {
            curr->next = new Node(temp->val);
            curr = curr->next;
            copy[temp] = curr;
        }

        // Pass 2: wire up random pointers
        for (Node* temp = head; temp != nullptr; temp = temp->next) {
            if (temp->random != nullptr)
                copy[temp]->random = copy[temp->random];
        }

        return dummy.next;
    }
};