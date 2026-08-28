#include<iostream> 
using namespace std ; 

class Node{
    public :
    int value ; 
    Node* next ; 
    Node* prev;

    Node(int value) {
        this->value = value ; 
        this->next = nullptr ; 
        this->prev = nullptr;
    }
};

class DoublyLinkedList{
    Node* head ; 
    Node* tail ; 
    

    public :
    int length ; 
    DoublyLinkedList(){
        this->head = nullptr ; 
        this->tail = nullptr ; 
        length = 0; 
    }

    void append(int value) {
        Node* newNode = new Node(value) ; 

        if(this->head == nullptr) {
            this->head = newNode ; 
            this->tail = newNode ; 
        }
        else{
            this->tail->next = newNode ; 
            newNode->prev = tail ; 
            tail = tail->next ; 
        }
        length ++ ; 
    }

    void prepend(int value) {
        Node* newNode = new Node(value) ; 
        if(this->head == nullptr) {
            head = newNode ; 
            tail = newNode ; 
        }
        else{
            head->prev = newNode ; 
            newNode->next = head ;  
            head = head->prev ;  
        }
        length ++ ;
    }

    bool insert(int index, int value) {

        if(index < 0 || index > length)
            return false;

        if(index == 0) {
            prepend(value);
            return true;
        }

        if(index == length) {
            append(value);
            return true;
        }

        Node* cur = head;

        for(int i = 0; i < index - 1; i++) {
            cur = cur->next;
        }

        Node* newNode = new Node(value);

        newNode->next = cur->next;
        newNode->prev = cur;

        cur->next->prev = newNode;
        cur->next = newNode;

        length++;

        return true;
    }

    int pop(){
        if(this->head == nullptr) {
            return -1 ; 
        }
        length -- ; 
        int value = tail->value ;

        if (head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
            return value;
        }
         
        Node* temp = tail->prev ; 
        delete tail ; 
        tail = temp ;  
        tail->next = nullptr ; 
        return value;
    }

    int popLeft() {

        if(head == nullptr)
            return -1;

        int val = head->value;

        if(head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
        }
        else {
            Node* temp = head;
            head = head->next;
            head->prev = nullptr;
            delete temp;
        }

        length--;

        return val;
    }

    int peek(){
        if(this->head == nullptr) {
            return -1 ;
        }
        return tail->value ; 
    }

    int peekLeft(){
        if(this->head == nullptr) {
            return -1 ;
        }
        return head->value ; 
    } 

    bool isEmpty(){
        if(this->head == nullptr) {
            return true ;
        }
        return false ; 
    }

    int get(int index) {
        if(this->head == nullptr) {
            return -1 ; 
        }
        else if(index >= length ) {
            return -1;
        }
        Node* cur = head ;  
        int i = 0 ; 
        while (i < index ) {
            i++;
            cur = cur->next ; 
        } 
        return cur->value ; 
    }

    Node* reverse(){
        if(this->head == nullptr) {
            return head ; 
        }
        Node* cur = head ; 

        while (cur) {
            Node* temp = cur->next ; 
            cur->next = cur->prev ; 
            cur->prev = temp ; 

            cur = temp ; 
        }
        Node* temp = head ; 
        head = tail ; 
        tail = temp ; 
        return head ; 

    }

    void display(){
        Node* cur = head ; 
        while(cur) {
            cout<<cur->value << "-->" ; 
            cur = cur->next ; 
        }
        cout<<"None";
    }
};
