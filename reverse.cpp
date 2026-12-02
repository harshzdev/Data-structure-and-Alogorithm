// write a program to reverse the element of array

#include <iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter total element count";
    cin>>size;
    int a[size] = {};
    for(int i = 0; i<(size/2); i++){
        cout<<"Enter the element index : ";
        cin>>a[i];
    }
    for(int i = 0, j = size-1; i!=j; i++, j--){
        int temp = a[i];
        a[i] = a[j];
        a[i] = temp;
    }
    return 0;
}