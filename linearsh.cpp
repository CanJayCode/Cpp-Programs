#include <iostream>
using namespace std;

/*int main(){
     int arr[] = {1,4,7,45,67,2,10,3345,56,5};
     int target = 56;
    int i;
    bool flag = false;

     for(i=0; i<10; i++){
        if (arr[i] == target){
            flag = true;
            cout<<i;
            break;
        }
    }  
    if(!flag){
            cout<<"Element not found";
        }
    
    
     
}*/

class search{

    public:
  bool flag = false;
    int i;
    
    void linsh(int arr[], int target, int n){
        
        for(i = 0; i< n; i++){
            if(arr[i] == target){
            cout<<"Element found at index:"<<i;
            flag = true;
            break;
            }
            
        }
        if(!flag){
            cout<<"Element not found\n";
        }
    }
};

int main(){
    int arr[20];
    int n;
    int target;
    cout<<"Enter size of array"<<endl;
    cin>>n;
    int i;

    for(i = 0; i < n; i++){
        cout<<"Enter Element"<<i<<":"<<endl;
        cin>>arr[i];
    }
    cout<<"Enter Element to be found"<<endl;
    cin>>target;

    search obj;
    obj.linsh(arr, target, n);
    
    
    
}
