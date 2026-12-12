#include<bits/stdc++.h>
using namespace std;
template <class T>
class Result {
private:
    T value;

public:
    
    Result(T v) {
        value = v;
    }

   
    void setValue(T v) {
        value = v;
    }

   
    T getValue() {
        return value;
    }
};

int main() {
    
    Result<int> r1(0);
    r1.setValue(85);

    
    Result<double> r2(0.0);
    r2.setValue(89.75);

    
    Result<string> r3("");
    r3.setValue("Pass");

   
    cout << "Integer Result: " << r1.getValue() << endl;
    cout << "Double Result: " << r2.getValue() << endl;
    cout << "String Result: " << r3.getValue() << endl;

    return 0;
}