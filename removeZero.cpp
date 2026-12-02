// write a program to array all zero element at then end
#include <iostream>
using namespace std;

int main(){
    int a[] = {2, 0, 8, 9, 0};
    int count = 0;
    for(int i = 0, j = 5 ; i<5, j>0; i++, j--){
        if(a[i] == 0){
            int temp = a[i + 1]; //
            a[i]= a[i + 1];

        }
    }
    return 0;
}
