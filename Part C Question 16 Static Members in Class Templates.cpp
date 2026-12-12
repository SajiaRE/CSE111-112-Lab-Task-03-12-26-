#include<bits/stdc++.h>
using namespace std;
template <class T>
class Counter {
private:
    static int count;

public:
   
    Counter() {
        count++;
    }

   
    static void displayCount() {
        cout << "Number of objects: " << count << endl;
    }
};


template <class T>
int Counter<T>::count = 0;

int main() {
    
    Counter<int> c1, c2, c3;

    
    Counter<double> d1, d2;

    cout << "Counter<int> Objects: ";
    Counter<int>::displayCount();

    cout << "Counter<double> Objects: ";
    Counter<double>::displayCount();

    return 0;
}