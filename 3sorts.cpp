#include<iostream>
#include<algorithm>

void bubblesort(int arr[], int n){
    int temp, i, j;
    bool swapdone = false;
    for(i=0; i<n-1; i++){
        for(j = 0; j<n-1; j++){
            if (arr[j]>arr[j+1]){
                std::swap(arr[j], arr[j+1]);
                swapdone = true;

            }
        }
        if(!swapdone){
            break;
        }
    }
}

void selectionsort(int arr[], int n){

}
void insertionsort(int arr[], int n){

}

void display(int arr[], int n){
    for(int i=0; i<n; i++){
        std::cout<<arr[i]<<" ";
    }
}
int main(){
int arr[] = {5, 3, 7, 2, 9, 1};
int n = sizeof(arr)/sizeof(arr[0]);

bubblesort(arr, n);
display(arr, n);
}