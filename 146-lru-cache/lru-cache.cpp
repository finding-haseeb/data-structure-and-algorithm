class LRUCache {
public:
    class Node {
    public:
        int key, value;
        Node* next;
        Node* prev;

        Node(int key,int value) {
            this -> key = key;
            this -> value = value;
            next = nullptr;
            prev = nullptr;
        }
    };

    unordered_map<int,Node*> mpp;
    int capacity;

    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);

    LRUCache(int capacity) {
        this -> capacity = capacity;
        head -> next = tail;
        tail -> prev = head;
    }

    void insertAfterHead(Node* node) {
        Node* temp = head -> next;

        head -> next = node;
        node -> prev = head;
        node -> next = temp;
        temp -> prev = node;
    }

    void deleteNode(Node* node) {
        Node* prev = node -> prev;
        Node* next = node -> next;

        prev -> next = next;
        next -> prev = prev;
    }

    int get(int key) {
        if(mpp.find(key) == mpp.end())
            return -1;

        Node* node = mpp[key];

        deleteNode(node);
        insertAfterHead(node);

        return node -> value;
    }

    void put(int key, int value) {
        if(capacity == 0)
            return;

        if(mpp.find(key) != mpp.end()) {
            Node* node = mpp[key];
            node -> value = value;

            deleteNode(node);
            insertAfterHead(node);
        }
        else {
            if(mpp.size() == capacity) {
                Node* node = tail -> prev;

                mpp.erase(node -> key);
                deleteNode(node);
                delete node;
            }

            Node* node = new Node(key,value);
            mpp[key] = node;
            insertAfterHead(node);
        }
    }
};