#include<iostream>
int main(){
    int arr[] = {3, 1, 8, 4, 2, 7};
    int current;
    int i,j, prev;
    int n = sizeof(arr)/ sizeof(arr[0]);
    for(i = 1; i< n; i++){
        current = arr[i];
        prev = i - 1;
        while(prev >= 0 && arr[prev]> current){
            arr[prev + 1] = arr[prev];
            prev --;

        }
        arr[prev + 1] = current;
    }
    for(i = 0; i<n; i++ ){
        std::cout<<arr[i]<<" "<<n;
    }
}