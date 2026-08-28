class Node{
    public:
    int value ; 
    Node* right ; 
    Node* left ; 
}; 



#include<iostream>
#include <queue>
#include <algorithm>
using namespace std ; 


class Node{
    public :
    int value ; 
    Node* right ; 
    Node* left ; 

    Node(int value) {
        this->value = value ; 
        this->right = nullptr ; 
        this->left = nullptr ; 

    }
} ; 

class Tree{
    private :
    void preOrder(Node* node){
        if(! node) {
            return ; 
        }
        cout<<node->value ; 
        preOrder(node->left) ; 
        preOrder(node->right) ; 
    } 

    void inOrder(Node* node) {
        if(! node ) {
            return ; 
        }
        inOrder(node->left) ; 
        cout<<node->value ; 
        inOrder(node->right) ; 
    }

    void postOrder(Node* node) {
        if(!node) {
            return ; 
        }
        postOrder(node->left) ; 
        postOrder(node->right) ; 
        cout<<node->value ; 
    }

    void levelOrder(Node* node) { 
        if(!node) {
            return ; 
        }
        queue<Node*> q;  
        q.push(node) ; 

        while (!q.empty()) {
            int level = q.size() ; 

            for(int i = 0 ; i < level ; i ++) {
                Node* node = q.front() ; 
                q.pop() ; 
                
                cout<<node->value ; 
                if(node->left) {
                    q.push(node->left)  ; 
                }
                if(node->right) {
                    q.push(node->right) ;
                }

            }
            
        }
    }

    int height(Node* node) {
        if(! node) {
            return 0 ; 
        }
        return 1 + (max(height(node->left) , height(node->right) ) );
    }

    int size(Node* node){
        if(! node) {
            return 0 ;
        }
        return 1 + size(node->left) + size(node->right);
    }

    
    public : 
    Node* root ; 

    Tree(){
        root = nullptr ; 
    }

    void preOrder(){
        preOrder(root) ; 
    }

    void inOrder(){
        inOrder(root) ; 
    }

    void postOrder(){
        postOrder(root) ; 
    }

    void levelOrder(){
        levelOrder(root) ; 
    }

    int height(){
        return height(root) ; 
    }

    int size() {
        return size(root) ; 
    }
    
}; 

int main(){
    Tree tree ;  
    tree.root = new Node(5) ;  
    tree.root->left = new Node(3) ; 
    tree.root->right = new Node(4) ; 

    tree.root->left->left = new Node(1) ;  
    tree.root->left->right = new Node(2) ;

    tree.root->right->left = new Node(3) ;
    tree.root->right->right = new Node(7) ; 

    tree.levelOrder() ; 
    cout<<"height" << tree.height() ; 


    return 0 ; 
}