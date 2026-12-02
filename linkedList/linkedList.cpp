#include <iostream>
using namespace std;
class Node{
    public:
        int data;
        Node* next;

        Node(){
            data = 0;
            next = NULL;
        }

        Node(int data1){
            this->data = data1;
            this->next = NULL;
        }

};
class LinkedList{
    public:
        Node* head;
    public:
        LinkedList(){
            head = nullptr;
        }
        void insert(int value){
            Node* newNode = new Node(value);
        }
        void display(){
            if(head == nullptr){
                cout<<"list is empty";
            }
            while(head->next != nullptr){
                cout<<head->data;
            }
        }

};
int main(){ 
    LinkedList list;
    list.insert(1);
    list.insert(2);
    list.insert(3);
    list.display();
    return 0;
}