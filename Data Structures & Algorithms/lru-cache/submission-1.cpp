class LRUCache {

   struct Node{
    int key;
    int val;
    Node* next;
    Node* prev;
    Node(int k,int v)
    {
       key=k;
       val=v;
    }
   };
   int cap;
   unordered_map<int,Node*>mpp;
   Node* head;
   Node* tail;

   void removeNode(Node* node)
   {
    node->next->prev=node->prev;
    node->prev->next=node->next;
   }

   void addtofront(Node* node)
   { 
    
     node->prev=head;
     node->next=head->next;
     head->next->prev=node;
     head->next=node;
     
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
        if(mpp.find(key)==mpp.end()) return -1;
        else
        {
            Node* lru=mpp[key];
            
            removeNode(lru);
            addtofront(lru);
            return lru->val;
        }
        
        
    }
    
    void put(int key, int value) {
        if(mpp.find(key)!=mpp.end())
        {
            Node* lru=mpp[key];
            lru->val=value;
            removeNode(lru);
            addtofront(lru);
            return;
        }
        else if(mpp.size()==cap)
        {
            Node* last=tail->prev;
            removeNode(last);
            mpp.erase(last->key);
            delete(last);
            }
Node* node=new Node(key,value);
addtofront(node);
mpp[key]=node;
            
        
    }
};
