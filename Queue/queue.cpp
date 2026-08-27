#include<iostream>
using namespace std ; 

class Queue {
    int queue[100] ; 
    int start ; 
    int end ; 

    public :
    Queue(){
        start = -1 ; 
        end = -1 ; 
    }
    void push(int val) {
        if(start == -1) {
            start ++ ; 
        }
        queue[++end] = val ; 
    }

    int pop() {
        if(end == -1) {
            return -1 ; 
        }
        return queue[end--] ; 
    }

    int popleft(){
        if(start == -1) {
            return -1 ; 
        }
        return queue[start++] ; 
    } 

    bool isEmpty(){
        if(end - start < 0 || start == -1)   {
            return true ; 
        }
        return false ; 
    } 

    int peek(){
        if(isEmpty()) {
            return -1 ; 
        }
        return queue[start] ; 
    }
} ; 

// int main(){ 
//     Queue queue ; 
//     queue.push(1) ;
//     queue.push(2) ;
//     queue.push(3) ;
//     queue.push(4) ;
//     queue.push(5) ; 

//     cout<<queue.popleft();
//     cout<<queue.popleft();
//     cout<<queue.pop();

    

//     return 0 ;
// }