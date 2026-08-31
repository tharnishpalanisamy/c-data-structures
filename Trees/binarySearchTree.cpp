#include<iostream>
#include <climits>
using namespace std ; 

class Node{
    public :
    int value ; 
    Node* left ; 
    Node* right ; 

    Node(int value) {
        this->value = value ; 
        this->left = nullptr ; 
        this->right = nullptr ; 
    }
} ; 

class BinarySearchTree{
    public :
    Node* root ; 
    BinarySearchTree(){
        root = nullptr ; 
    } 

    void insert(int value) {
        if(!root) { 
            root = new Node(value) ;  
        }
        else{
            Node* current = root ; 

            while(true) {
                if(value < current->value) {
                    if(current->left == nullptr) {
                        current->left = new Node(value) ; 
                        return ; 
                    }
                    current = current->left ; 
                } 
                else{
                    if(current->right == nullptr) {
                        current->right = new Node(value) ;  
                        return ; 
                    }
                    current = current->right ; 
                }
            }
        }

    }

    bool search(int value) {
        if(root == nullptr) {
            return false ; 
        }
        Node* current = root ; 

        while(current != nullptr) { 
            if(current->value == value) {
                return true ; 
            }
            if(current->value > value ) {
                current = current->left ; 
            }
            else{
                current = current->right ; 
            }
        }
        return false ; 
    }

    bool isValid(Node* node , int left , int right){ 
        if(!node) {
            return true ; 
        }
        if(node->value <= left || node->value >= right) {
            return false ; 
        }
        return isValid(node->left , left ,node->value) && isValid(node->right , node->value , right ) ; 
    }
    bool isValidBST(){
        return isValid(root , INT_MIN , INT_MAX) ;
    }


} ; 