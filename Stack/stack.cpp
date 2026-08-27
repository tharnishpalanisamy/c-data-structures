#include<iostream>
using namespace std; 

class Stack {
    int stack[100] ; 
    int top ; 
    public :
    Stack(){
        top = -1 ; 
    }

    void append(int value){
        stack[++top] = value;
    } 

    int pop() {
        if (top < 0) {
            return -1;
        }
        return stack[top--];
    }

    int peek() {
        if(top < 0) {
            return -1;
        }
        return stack[top] ; 
    }

    int length(){
        return top+1 ; 
    }

    bool isEmpty() {
        return top != -1 ; 
    } 

    int get(int index) {
        if(index < 0 || index > top) {
            return -1 ;
        }
        return stack[index] ; 
    }

} ; 