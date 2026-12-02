#include<iostream>
using namespace std;
int main(){
    int count;
    cout<<"Enter limit";
    cin>>count;
    for(int i=0; i<=10; i++){
        if((i%2)==0){
            cout<<i;
        }
        else{
            continue;
        }
    }
}