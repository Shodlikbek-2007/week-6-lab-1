#include <iostream>
using namespace std;

int Factorial(int n = 1) {
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    cout <<"please enter n:"<<endl;
    int n;
    cin>>n;
    cout<<Factorial(n)<<endl;

    return 0;
}
