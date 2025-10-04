#include<iostream>
using namespace std;
class summer{
    public:
    int sum(int x, int y){
        return x+y;
    }
};
int main(){
   summer obj;
   cout<< obj.sum(10,20)<< endl;

}