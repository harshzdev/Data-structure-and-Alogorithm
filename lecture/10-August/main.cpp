
#include<iostream>
using namespace std;

class Node{
    public:
    int coeffi;
    int power;
    Node* next;
    Node(int c,int p){
        coeffi = c;
        power = p;
        next = NULL;
    }
};

class PE{
    Node* Head;
    public:
        PE(){
            Head = NULL;
        }
        void insertElement(int c , int p){
            Node* nn = new Node(c,p);
            if(Head==NULL){
                Head = nn;
            }
            else{
                Node* curr = Head;
                while(curr->next!=NULL){
                    curr = curr->next;
                }
                curr->next = nn;
            }
        }
        void display(){
            Node* curr = Head;
            bool first = true;
            while(curr != NULL){
                if(!first){
                    if(curr->coeffi >= 0) cout << " + ";
                    else cout << " - ";
                }
                int absCoeff = curr->coeffi < 0 ? -curr->coeffi : curr->coeffi;
                if(!first && curr->coeffi < 0){
                    // sign already printed
                }
                if(first && curr->coeffi < 0){
                    cout << "-";
                }
                if(absCoeff != 1 || curr->power == 0){
                    cout << absCoeff;
                }
                if(curr->power != 0){
                    cout << "x";
                    if(curr->power != 1){
                        cout << "^" << curr->power;
                    }
                }
                curr = curr->next;
                first = false;
            }
            cout << endl;
        }
};

int main(){
    PE p;
    p.insertElement(5,3);
    p.insertElement(4,2);
    p.insertElement(2,1);
    p.insertElement(7,0);

    p.display();
}

// 2x^3 + 4x^2 + 2x + 7 strip x in this line +
