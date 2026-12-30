class LRUCache {
    struct Node {
        int key, val;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
    };

    int cap;
    unordered_map<int, Node*> mpp;   // key -> node
    Node* head;                      // dummy, next to it = most recent
    Node* tail;                      // dummy, before it = least recent

    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertFront(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

public:
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(0, 0);
        tail = new Node(0, 0);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (!mpp.count(key)) return -1;

        Node* node = mpp[key];
        remove(node);
        insertFront(node);           // now most recent
        return node->val;
    }

    void put(int key, int value) {
        if (mpp.count(key)) {
            Node* node = mpp[key];
            node->val = value;
            remove(node);
            insertFront(node);
            return;
        }

        if (mpp.size() == cap) {
            Node* lru = tail->prev;  // least recent
            remove(lru);
            mpp.erase(lru->key);
            delete lru;              // free memory
        }

        Node* node = new Node(key, value);
        insertFront(node);
        mpp[key] = node;
    }
};