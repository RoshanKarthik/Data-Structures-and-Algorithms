class Node{
public:
    int key, value, cnt;
    Node* prev;
    Node* next;

    Node(int key, int value){
        this->key = key;
        this->value = value;
        this->cnt = 1;
        this->prev = this->next = nullptr;
    }
};

class List{
public:
    int size;
    Node* head;
    Node* tail;

    List(){
        size = 0;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }

    void addAfterHead(Node* node){
        Node* afterHead = head->next;
        head->next = node;
        node->prev = head;
        node->next = afterHead;
        afterHead->prev = node;
        size++;
    }

    void deletion(Node* node){
        Node* afterNode = node->next;
        Node* beforeNode = node->prev;
        afterNode->prev = beforeNode;
        beforeNode->next = afterNode;
        size--;
    }
};

class LFUCache {
private:
    unordered_map<int,Node*>keyNode;
    unordered_map<int,List*>freqList;
    int minFreq;
    int currSize;
    int cap;
public:
    LFUCache(int capacity) {
        cap = capacity;
        minFreq = 0;
        currSize = 0;
        keyNode.clear();
        freqList.clear();
    }
    
    void updateFreqList(Node* node){
        keyNode.erase(node->key);
        freqList[node->cnt]->deletion(node);
        if(node->cnt == minFreq && freqList[node->cnt]->size == 0){
            minFreq++;
        }
        List* nextHigherFreqList = new List();
        if(freqList.find(node->cnt+1) != freqList.end()){
            nextHigherFreqList = freqList[node->cnt+1];
        }
        node->cnt += 1;
        nextHigherFreqList->addAfterHead(node);
        freqList[node->cnt] = nextHigherFreqList;
        keyNode[node->key] = node;
    }

    int get(int key) {
        if(keyNode.find(key) != keyNode.end()){
            Node* node = keyNode[key];
            int val = node->value;
            updateFreqList(node);
            return val;
        }
        return -1;
    }
    
    void put(int key, int value) {

        if(cap == 0) return;
        if(keyNode.find(key) != keyNode.end()){
            Node* node = keyNode[key];
            node->value = value;
            updateFreqList(node);
        }
        else{
            if(currSize == cap){
                List* list = freqList[minFreq];
                keyNode.erase(list->tail->prev->key);
                freqList[minFreq]->deletion(list->tail->prev);
                currSize--;
            }
            currSize++;
            minFreq = 1;
            List* listFreq = new List();
            if(freqList.find(minFreq) != freqList.end()){
                listFreq = freqList[minFreq];
            }
            Node* node = new Node(key,value);
            listFreq->addAfterHead(node);
            freqList[node->cnt] = listFreq;
            keyNode[node->key] = node;
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */