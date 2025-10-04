#include<iostream>
int main(){

    /*
    int arr[10];
    std::cout<<sizeof(arr)<<"\n";
    std::cout<<sizeof(arr[0])<<"\n";
    std::cout<<sizeof(arr)/sizeof(arr[0])<<"\n";
    */

    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int target = 3;
    bool found = false;
    int size = sizeof(arr)/sizeof(arr[0]);
    std::cout<<"Size of array is:"<<size<<"\n";
    int low = 0;
    int high = size -1;
    while(low <= high){
        int mid = (low + high)/ 2;
        if(arr[mid] == target){
            std::cout<<"Target fount at index"<<mid;
            found = true;
            break;
        }
        else if(arr[mid]< target){
            low = mid + 1;

        }
        else if(arr[mid]> target){
            high = mid - 1;
            
        }
        
    }
    if(!found){
         std::cout<<"element not found"<<std::endl;
    }

}