#include<bits/stdc++.h>
using namespace std;
template <typename T>
void swapValues(T &a, T &b) {
    cout << "Generic Template Function Called" << endl;
    T temp = a;
    a = b;
    b = temp;
}


void swapValues(int &a, int &b) {
    cout << "Integer Overloaded Function Called" << endl;
    int temp = a;
    a = b;
    b = temp;
}


void swapValues(double &a, double &b) {
    cout << "Double Overloaded Function Called" << endl;
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    double d1 = 12.5, d2 = 25.8;
    char c1 = 'A', c2 = 'B';

   
    cout << "Before swapping integers: x = " << x
         << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swapping integers: x = " << x
         << ", y = " << y << endl << endl;

    
    cout << "Before swapping doubles: d1 = " << d1
         << ", d2 = " << d2 << endl;
    swapValues(d1, d2);
    cout << "After swapping doubles: d1 = " << d1
         << ", d2 = " << d2 << endl << endl;

    
    cout << "Before swapping characters: c1 = " << c1
         << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swapping characters: c1 = " << c1
         << ", c2 = " << c2 << endl;

    return 0;
}