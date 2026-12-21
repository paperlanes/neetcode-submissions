class LRUCache {
    struct Node{
        int key,val;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k),val(v),prev(NULL),next(NULL){}
    };
    int cap;
    unordered_map<int,Node*>mp;
    Node*head;
    Node*tail;

    void remove(Node* node){
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }

    void addtoback(Node* node)
    {
        node->prev=tail->prev;
        node->next=tail;
        tail->prev->next=node;
        tail->prev=node;
    }
public:
    LRUCache(int capacity) {
        cap=capacity;
        head=new Node(0,0);
        tail=new Node(0,0);
        head->next=tail;
        tail->prev=head;
        
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end()) return -1;
        Node* node=mp[key];
        remove(node);
        addtoback(node);
        return node->val;
        
    }
    
    void put(int key, int value) {
        if(mp.find(key)!=mp.end())
        {
            Node* node=mp[key];
            node->val=value;
            remove(node);
            addtoback(node);
            return;
        }
        if(mp.size()==cap)
        {
            Node* lru=head->next;
            remove(lru);
            mp.erase(lru->key);
            delete lru;
        }
        Node* node=new Node(key,value);
        addtoback(node);
        mp[key]=node;
        
    }
};
