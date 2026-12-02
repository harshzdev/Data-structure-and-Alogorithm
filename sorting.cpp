#include <iostream>
using namespace std;
int main(){
    int arr [5] = {2, 1, 3, 4, 5};
    int n = 5;
    bool noSwap = false;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(arr[i]<arr[j]){  //  8 > 7;  i , j 
                int temp;
                temp = arr[i];  // 8
                arr[i] = arr[j]; // 8
                arr[j] = temp;
            }
        }
    }   
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}

// 1, 2, 3, 4, 