#include<iostream> 
using namespace std ; 

class Node{ 
    public : 
    int value ; 
    Node* next ; 

    Node(int value){
        this->value = value ; 
        this->next = nullptr ;  
    } 
 
} ; 

class Queue {
    Node* head ; 
    Node* tail ; 

    public :
    Queue() {
        this->head = nullptr ; 
        this->tail = nullptr ; 
    }

    void push(int value) { 
        Node* newNode = new Node(value) ; 
        if(head == nullptr) {
            head = newNode ; 
            tail = newNode ; 
        }
        else{
            tail->next = newNode ; 
            tail = newNode ; 
        }
    }

    int pop() {
        if(head == nullptr) {
            return -1 ; 
        }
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
        if(head == nullptr) {
            return true ; 
        }
        return false ; 
    }
}; 