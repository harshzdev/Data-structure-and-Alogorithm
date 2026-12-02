#include <iostream>
using namespace std;


class Node {
public:
    int crr, nn, next;
    Node() : crr(0), nn(0), next(-1) {}
};

void insertAtEnd(){
    if(head == NULL){
        head = nn;
        nn->next = head;
    }else{
        Node* curr = head;
        while(curr->next != head){
            curr = curr->next;
        }
        curr->next = nn;
        nn->next = head;
    }

}
void display(){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    if()
    Node* curr = head;
    do {
        cout << curr->crr << " ";
        curr = curr->next;
    } while(curr != head);
    cout << endl;
}
int main() {
    
    return 0;
}

// draw linkedlist with one element 
// element A , B, C 
// empty list 
