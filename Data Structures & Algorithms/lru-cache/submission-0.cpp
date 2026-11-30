class LRUCache {
    private: 
        struct Node { // doubly linked list node
            int key;
            int value;
            Node* prev;
            Node* next;
            Node(int key, int value) : key(key), value(value), prev(nullptr), next(nullptr) {}
        };

        int capacity; // max node capacity of cache
        std::unordered_map<int, struct Node*> cache; // hashmap for O(1) lookup time
        struct Node* head; // dummy head;
        struct Node* tail; // dummy tail;

        void insert_at_front(Node* node) {
            node->next = head->next; // new node -> node
            node->prev = head; // head <- new node
            head->next->prev = node; // new node <- node
            head->next = node; // head -> node
        }

        void remove_node(Node* node) {
            node->next->prev = node->prev;
            node->prev->next = node->next;
        }

    public:
        LRUCache(int capacity) : capacity(capacity) {
            // construct head and tail nodes
            head = new Node(-1, -1);
            tail = new Node(-1, -1);
            head->next = tail;
            tail->prev = head;
        }
        
        int get(int key) {
            if (cache.contains(key)) {
                struct Node* node = cache[key];
                remove_node(node); // remove node and add it to front 
                insert_at_front(node);
                return node->value;
            }
            else {
                return -1;
            }
        }
        
        void put(int key, int value) {
            if (cache.contains(key)) {
                struct Node* node = cache[key];
                node->value = value;
                remove_node(node); // remove node and add to front
                insert_at_front(node);
                return;
            }
        
            if (cache.size() == capacity) {
                struct Node* lru = tail->prev;
                cache.erase(lru->key); // erase key-node pair in hashmap
                remove_node(lru);
                delete lru;
            }

            struct Node* new_node = new Node(key, value);
            insert_at_front(new_node);
            cache[key] = new_node;
            
        }
};