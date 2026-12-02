// linked list program 

#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node* next;
		//constructor
		Node(){
		cout<<endl<<"default constructor";
		}
		
		Node(int d){
			data= d;
			next = NULL;
			cout<<endl<<"from Node("<<d<<")";
		}
};
class LinkedList{
	Node* head;
	public:
		LinkedList(){
			head = NULL;
		}
		void insertAtEnd(int v){
			Node * nn = new Node(v);
			if(head==NULL){
				head = nn;
			}else{
				Node* curr = head;
				while(curr->next!=NULL){
					curr = curr->next;
				}
				curr->next  = nn;
			}
		}
		void display(){
			if(head==NULL){
				cout<<"Empty list";
			}else{
				Node* curr = head;
				while(curr!=NULL){
					cout<<endl<<curr->data;
					curr= curr->next;
				}
			}
		}
};
int main(){
	LinkedList l;
	l.display();
	l.insertAtEnd(8);
	l.display();
	l.insertAtEnd(9);
	l.display();
	l.insertAtEnd(10);
	l.display();
	l.insertAtEnd(12);
	l.display();
	return 0;
}