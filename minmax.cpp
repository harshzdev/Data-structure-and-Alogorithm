#include <iostream>
#include <vector>

using namespace std;
void miniMaxSum(vector<int> arr){
    int minValue = arr[0]; // value will be 2
    int maxValue = arr[0]; // value will be 2
    int sum = 0;
    for(int i = 0; i<5; i++){
        if(maxValue < arr[i]){ //true
            maxValue = arr[i];
            
        }else{
            if(minValue>=arr[i]){
                minValue = arr[i];
            }continue;
        }
    }
    for(int i = 0; i<5; i++){
        if(arr[i] == maxValue)continue;
        else{
            sum = sum + arr[i];
        }   
    }
    cout<<sum<<" ";
    sum = 0;
    for(int i = 0; i<5; i++){
        if(arr[i] == minValue)continue;
        else{
            sum = sum + arr[i];
        }
    }
    cout<<sum<<" ";
    
}
int main(){
    vector <int>arr = {1, 2, 3, 4, 5};
    miniMaxSum(arr);
    return 0;
}