#include <iostream>
#include <algorithm>
using namespace std;
void selection(int arr[], int n){
    int i,j;
    for(i = 0; i < n-1; i++){
        int smallestindex = i;
        for(j = i + 1; j<=n-1; j++){
            if(arr[j]< arr[smallestindex])
            smallestindex = j;

        }
        swap(arr[i], arr[smallestindex]);
    }


}

void display(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    
}
int main(){
    int arr[] = {3, 5, 2, 7, 1, 8};
    int n = sizeof(arr)/ sizeof(arr[0]);


    selection(arr, n);
    display(arr, n);
}