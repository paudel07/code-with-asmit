//write a c program that throws and handles exception in folloeing
//division by zero
#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int a,b;
    cout<<"SAMIT NEUPANE:"<<endl;
    cout<<"enter the number:"<<endl;
    cin>>a>>b;

    try {
        if (b == 0)
            throw runtime_error("Division by zero is not allowed");
        cout << "Result: " << a / b << endl;
    } catch (runtime_error &e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
