
class LRUCache {
public:
    class ListNode {
    public:
        int key, val;
        ListNode* prev;
        ListNode* next;

        ListNode(int k, int v) {
            key = k;
            val = v;
            prev = next = NULL;
        }
    };

    ListNode* head = new ListNode(-1, -1);
    ListNode* tail = new ListNode(-1, -1);

    unordered_map<int, ListNode*> mp;
    int limit;

    // Add node immediately after head
    void addNode(ListNode* newNode) {

        ListNode* oldNext = head->next;

        head->next = newNode;
        oldNext->prev = newNode;

        newNode->next = oldNext;
        newNode->prev = head;
    }

    // Delete a node from the list
    void delNode(ListNode* oldNode) {

        ListNode* oldPrev = oldNode->prev;
        ListNode* oldNext = oldNode->next;

        oldPrev->next = oldNext;
        oldNext->prev = oldPrev;
    }

    LRUCache(int capacity) {

        limit = capacity;

        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {

        if (mp.find(key) == mp.end()) {
            return -1;
        }

        ListNode* ansNode = mp[key];
        int ans = ansNode->val;

        // Remove node from its current position
        delNode(ansNode);

        // Move it to the front (most recently used)
        addNode(ansNode);

        return ans;
    }

    void put(int key, int value) {

        // If key already exists, remove old node
        if (mp.find(key) != mp.end()) {

            ListNode* oldNode = mp[key];

            delNode(oldNode);
            mp.erase(key);
        }

        // If cache is full, remove least recently used
        if (mp.size() == limit) {

            ListNode* lru = tail->prev;

            mp.erase(lru->key);
            delNode(lru);

            delete lru;
        }

        // Insert new node at the front
        ListNode* newNode = new ListNode(key, value);

        addNode(newNode);
        mp[key] = newNode;
    }
};
