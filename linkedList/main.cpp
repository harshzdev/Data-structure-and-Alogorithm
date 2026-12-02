#include <iostream>
using namespace std;
struct Node{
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

int main(){
    Node b;
    Node c;
    b.data = 1;
    b.next = &c;
    c.data  = 2;
    c.next = nullptr;
    return 0;
}