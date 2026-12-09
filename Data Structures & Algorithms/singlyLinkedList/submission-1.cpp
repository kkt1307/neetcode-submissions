class LinkedList {
public:
int max_index = 0;
struct node{
    int val;
    node* next;
    node(int v, node* nxt = nullptr){
        val = v;
        next = nxt;
    }
};
node* head;
    LinkedList() {
        head = new node(0);
    }

    int get(int index) {
        if(index < max_index){
            node* temp = head->next;
            for(int i = 0;i< index;i++){
                temp = temp->next;
            }
            return temp->val;
        }
        else{
            return -1;
        }
    }

    void insertHead(int val) {
        head->next = new node(val, head->next);
        max_index++;
    }
    
    void insertTail(int val) {
        node* curr = new node(val);
        node* temp = head;
        curr->next = nullptr;
        for(int i = 0;i < max_index; i++){
                temp = temp->next;
            }
            temp->next = curr;
        max_index++;
    }

    bool remove(int index) {
    if (index < 0 || index >= max_index) {
        return false;
    }
    node* temp = head;
    for (int i = 0; i < index; i++) {
        temp = temp->next;
    }
    node* target = temp->next;
    temp->next = target->next;
    delete target;
    max_index--;
    return true;
}

    vector<int> getValues() {
        vector<int> result;
        node* temp = head->next;
        for(int i = 0; i<max_index; i++){
            result.push_back(temp->val);
            temp = temp->next;
        }
            return result;
    }
};
