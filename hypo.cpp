#include <iostream>
using namespace std;
#include <cmath>
class calculate{
    public:
    double hypo(int a , int b)
    {
        double c  = sqrt(pow(a,2)+pow(b,2));
        return c;
    }
};
int main(){
    calculate obj;
    cout<<obj.hypo(30, 90);
}