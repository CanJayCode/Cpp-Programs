class myclass{
    public:
    int factorial(int n) {
        if (n==0 || n==1) 
        return 1;
        else{
            return n * factorial(n - 1);
        }
        
    }
};

int main(){
    myclass obj;
    obj.factorial(5);
    cout<< "Factorial of 5 is: " << obj.factorial(5) << endl ;
    return 0;

}