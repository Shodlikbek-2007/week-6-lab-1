#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a+b;
}
int subtract(int a, int b) {
    return a-b;
}
int product(int a, int b) {
    return a*b;
}
int divide(int a, int b) {
    return a/b;
}
int main() {
    int a, b;
    cout<<"Enter the two numbers: ";
    cin>>a>>b;
    cout<<"The sum is: "<<sum(a,b)<<endl;
    cout<<"The subtract is: "<<subtract(a,b)<<endl;
    cout<<"The product is: "<<product(a,b)<<endl;
    cout<<"The divide is: "<<divide(a,b)<<endl;
    return 0;
}