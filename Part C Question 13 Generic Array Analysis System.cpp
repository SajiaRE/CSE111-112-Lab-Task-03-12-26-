#include<bits/stdc++.h>
using namespace std;
template <typename T, int size>
T secondLargest(T (&arr)[size]) {
    T largest = arr[0];
    T second = arr[0];

    
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

   
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] != largest) {
            if (!found || arr[i] > second) {
                second = arr[i];
                found = true;
            }
        }
    }

    return second;
}

int main() {
    int intArr[] = {10, 25, 15, 40, 35};
    double doubleArr[] = {12.5, 8.3, 25.7, 19.6, 21.4};

    cout << "Second Largest Integer: "
         << secondLargest(intArr) << endl;

    cout << "Second Largest Double: "
         << secondLargest(doubleArr) << endl;

    return 0;
}
