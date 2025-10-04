#include <iostream>
using namespace std;
int main() {
    // Write C++ code here
    int arr[] = {4, 1, 5, 2, 3};
    int i,j;
    bool isswap = false;
    
    int n = sizeof(arr)/sizeof(arr[0]);
    for(i = 0; i<n-1; i++){
        for(j = 0; j<n-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                isswap = true;
            }
        }
        if (!isswap){
            break;
        }
    
    //[4 ,1, 5, 2, 3]
        
    }
    for(i=0;i<n; i++){
        cout<<i<<"|";
    }}