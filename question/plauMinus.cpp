#include <iostream>
#include <cmath>
using namespace std;
void plusMinus(int arr[], int n){
    int positive = 0;
    int negative = 0;
    int zero = 0;
    for(int i = 0; i<n; i++){
        if(arr[i] > 0){
            positive = positive + 1;
            // cout<<"element "<<arr[i]<<"is bigger than 0"<<endl;
        }
        else if(arr[i]<0){
            negative = negative + 1;
            // cout<<"element "<<arr[i]<<" smaller than 0"<<endl;
        }else{
            zero = zero + 1;
            // cout<<"element is zero "<<arr[0]<<endl;
        } 
    }
    printf("%:6.f", (float)positive/n);
    printf("%:6.f", (float)negative/n);
    printf("%:6.f", (float)zero/n);
}
int main(){ 
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n] = {};
    for(int i = 0; i<n; i++){
        cout<<"Enter the element one by one: ";
        cin>>arr[i];
        
    }
    
    plusMinus(arr, n);
    return 0;
}