class MyLinkedList {
public:
    #define null NULL

    struct Node {
        int val;
        Node* next;
        Node(int x) : val(x), next(null) {}
    };

    Node* head;
    int size;

    MyLinkedList() {
        head = null;
        size = 0;
    }

    int get(int index) {
        if(index < 0 || index >= size) return -1;

        Node* curr = head;
        for(int i=0; i<index; i++) {
            curr = curr->next;
        }
        return curr->val;
    }

    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        size++;
    }

    void addAtTail(int val) {
        if(head == null) {
            addAtHead(val);
            return;
        }
        
        Node* newNode = new Node(val);
        Node* curr = head;
        while(curr->next != null) {
            curr = curr->next;
        }
        curr->next = newNode;
        size++;
    }

    void addAtIndex(int index, int val) {
        if(index < 0 || index > size) return;

        if(index == 0){
            addAtHead(val);
            return;
        }

        if(index == size) {
            addAtTail(val);
            return;
        }

        Node* newNode = new Node(val);
        Node* curr = head;

        for(int i=0; i<index-1; i++){
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
        size++;
    }

    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
        } 
        else{
            Node* curr = head;
            for(int i=0; i<index-1; i++) {
                curr = curr->next;
            }
            Node* temp = curr->next;
            curr->next = curr->next->next;
            delete temp;
        }
        size--;  
    }
};