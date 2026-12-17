#include<iostream>

// cout --> object of ostream
// cin  --> object of istream
// these objects are created inside std namespace

// :: - scope resolution operator
//  std::cin
//  std::cout

using namespace std;
namespace dsa{
    namespace LL{
        class Node{
            private:
                int data;
                Node *next;
                Node *prev;
            public:
                Node(){
                    this->data = 0;
                    this->next = this->prev = NULL;
                    cout << "Node is created for Linked List" << endl;
                }
                Node(int value){
                    this->data = value;
                    this->next = this->prev = NULL;
                    cout << "Node is created for Linked List" << endl;
                }
        };

        class LinkedList{
            private:
                Node *head;
                Node *tail;
                int count;
            public:
                LinkedList(){
                    this->head = this->tail = NULL;
                    this->count = 0;
                }

                void display(){
                    cout << "Linked list is displayed" << endl;
                    // TO DO
                }

                ~LinkedList(){
                    cout << "Linked list is released" << endl;
                    // TO DO
                }
        };
    }
    namespace BST{
        class Node{
            private:
                int data;
                Node *left;
                Node *right;
            public:
                Node(){
                    this->data = 0;
                    this->left = this->right = NULL;
                    cout << "Node is created for BSTree" << endl;
                }
                Node(int value){
                    this->data = value;
                    this->left = this->right = NULL;
                    cout << "Node is created for BSTree" << endl;
                }
        };

        class BSTree{
            private:
                Node *root;
                int count;
            public:
                BSTree(){
                    this->root = NULL;
                    this->count = 0;
                }

                void display(){
                    cout << "BSTree is displayed" << endl;
                    // TO DO
                }

                ~BSTree(){
                    cout << "BSTree is released" << endl;
                    // TO DO
                }
        };
    }
}

int num = 20;

int main()
{
        // LL::Node n1(10);
        // BST::Node n2(10);
        
        // LL::LinkedList l1;
        // BST::BSTree bst;

        // l1.display();
        // bst.display();

        // dsa::LL::LinkedList l1;
        // dsa::BST::BSTree bst;

        // l1.display();
        // bst.display();

        int num = 40;

        cout << "num = " << num << endl;
        cout << "num = " << ::num << endl;

    return 0;
}











