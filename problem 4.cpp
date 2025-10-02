#include <iostream>
using namespace std;

void fun(float radius) {
    cout << "The circumference is : " << 2*3.14*radius << endl;
    cout << "The area is : " << 3.14*radius*radius << endl;
}

void fun(float height, float width) {
    cout << "The area is : " << width*height << endl;
    cout<<"The perimeter is : "<<2(height+width)<<endl;
}
int main() {
    float radius;
    cout << "Enter a radius: ";
    cin >> radius;
    fun(radius);

    float height, width;
    cout << "Enter a height, a width  : ";
    cin >> height>> width;
    fun(height, width);
    return 0;
}