#include <iostream>
using namespace std;

int MAX = 5;
int top = -1;

bool isEmpty(int s[]){
    if(top == -1){
        return true;
    }
    return false;
}

bool isFull(int s[]){
    if(top == MAX - 1){
        return true;
    }
    return false;
}

int peeK(int s[]){
    return s[top];
}
// this will work for only one stack because there is one global variable TOP 

int stackSize(){
    return top + 1;
}

void push(int s[], int d){
    if(isFull(s)){
        cout << "Stack is full , overflow";
    }
    else{
        ++top;
        s[top] = d;
    }
}

void pop(int s[]){
    if(isEmpty(s)){
        cout << "stack is empty , underflow";
    }else{
        s[top] = 0;
        --top;
    }
}

void display(int s[]){
    if(isEmpty(s)){
        cout<<"stack is empty";
    }
    for(int i = 0; i <= top; i++){
        cout << s[i] << endl;
    }
}

int main(){
    int s[MAX] = {};
    push(s, 10);
    push(s, 20);
    push(s, 30);
    push(s, 40);
    push(s, 50);

    display(s);

    pop(s);
    pop(s);
    cout<<"after removing two element here it look like "<<endl;
    display(s);
    
    return 0;
}