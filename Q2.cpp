#include <iostream>
#include <cmath>
using namespace std;
 
int main() {
    double radius;
    cout << "Enter the radius: ";
    cin >> radius;
 
    double area = M_PI * pow(radius, 2);
    cout << "Area: " << area << endl;
 
    return 0;
}
