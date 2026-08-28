#include<iostream> 
using namespace std ; 

class Node{
    public :
    int value ; 
    Node* next ; 

    Node(int value) {
        this->value = value ; 
        this->next = nullptr ; 
    }
};

class LinkedList{
    Node* head ; 
    Node* tail ; 
    int length ; 

    public :
    LinkedList(){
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
            newNode->next = head ; 
            head = newNode ; 
        }
        length ++ ;
    }

    bool insert(int index , int value ) { 
        if(this->head == nullptr) {
            return false ; 
        }
        else if(index >= length ) {
            return false;
        }
        Node* newNode = new Node(value) ; 
        Node* cur = head ;
        int i = 0 ; 
        while(i < index) {
            cur = cur->next ; 
        }
        Node* temp = cur->next ; 
        newNode->next = temp ; 
        cur->next = newNode ; 
        length ++ ;  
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
         
        Node* cur = head ; 
        while (cur->next != tail ) {
            cur = cur->next;
        }
        delete tail ;  
        tail = cur ; 
        tail->next = nullptr ; 
        return value;
    }

    int popLeft(){
        if(this->head == nullptr) {
            return -1 ; 
        }
        length -- ; 
        int val = head->value ; 
        Node* temp = head ; 
        head = head->next ; 
        delete temp ; 
        return val ; 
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
        while (i <= index ) {
            cur = cur->next ; 
        } 
        return cur->value ; 
    }

    Node* reverse(){
        if(this->head == nullptr) {
            return head ; 
        }
        Node* oldHead = head;
        Node* cur = head ; 
        Node* prev = nullptr ; 
        while (cur) {
            Node* temp = cur ; 
            cur = cur->next ; 
            temp->next = prev ; 
            prev = temp ; 
        } 

        head = prev;
        tail = oldHead;
        return head;

    }

    void display(){
        Node* cur = head ; 
        while(cur) {
            cout<<cur->value << "-->" ; 
            cur = cur->next ; 
        }
    }
};

