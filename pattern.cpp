#include <iostream>
using namespace std;
// 4 space then 1 star row 1 coloum 1
// space 
int main(){
    int l;
    cout << "enter the limit: ";
    cin>>l;
    for(int r = 1; r<=l; r++){
        for(int c = 1; c<=l; c++){
            if(c<(l-r)){
                cout<<" ";

            }
            else
            {
                cout<<"*";
            }
            
        }
    }
    return 0;
}