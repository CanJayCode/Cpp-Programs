#include<iostream>
using namespace std;

int binarysh(int arr[], int low, int high, int target)
{
    //int size = sizeof(arr)/sizeof(arr[0]);
   // low = 0;
   // high = size -1;
    int mid;
    if(low <= high)
    {
         mid = (low + high)/ 2;
        if(arr[mid] == target){
            cout<<mid;
        }
        
        if(arr[mid]< target){
            return binarysh(arr, mid + 1, high, target);
        }
        if(arr[mid]> target){
            return binarysh(arr, low, mid -1, target);
        }
    }
    else return -1;
    }

int main(){

    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int target = 3;
    int low = 0;
    int size = sizeof(arr)/sizeof(arr[0]);
    int high = size -1;
    binarysh(arr, low, high, target);
}