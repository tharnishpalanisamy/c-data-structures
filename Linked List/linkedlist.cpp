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

    public :
    LinkedList(){
        this->head = nullptr ; 
        this->tail = nullptr ; 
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
    }

    int pop(){
        if(this->head == nullptr) {
            return -1 ; 
        }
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

    void print(){
        Node* cur = head ; 
        while(cur) {
            cout<<cur->value ; 
            cur = cur->next ; 
        }
    }
};
