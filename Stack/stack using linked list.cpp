class Node {
    public :
    int value ; 
    Node* next;
    

    Node(int value){
        this->value = value ;  
        this->next = nullptr ; 
    }
}; 

class LinkedList{
    public:
    Node* head ; 
    int length ; 

    LinkedList(){
        this->head = nullptr ; 
        length = 0 ; 
    }

    void push(int val) { 
        Node* newNode =new Node(val) ; 
        if(head == nullptr) {
            head = newNode ;
        }
        else{ 
            newNode->next = head ; 
            head = newNode ; 

        } 
        length ++ ; 

    }

    int pop(){ 
        if(head == nullptr) {
            return -1 ;
        }
        length -- ; 
        Node* temp = head ; 
        int val = temp->value ; 
        head = head->next ; 
        delete temp ;
        return val ; 
    }

    int peek(){
        if(head == nullptr) {
            return -1 ; 
        }
        return head->value ; 
    } 

    bool isEmpty(){
        return head == nullptr ; 
    }

    int get(int index) {
        if(index >= length) {
            return -1;
        }
        int temp = length - index - 1 ; 

        Node* cur = head ; 
        for(int i = 0 ; i <temp ; i++) {
            cur = cur->next ; 
        }
        return cur->value ; 
    }
};