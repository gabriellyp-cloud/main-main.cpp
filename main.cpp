#include <iostream>
using namespace std;

int main() {


    int i = 23;
    int j = 54;

    cout << "Step 1:" << endl;
    cout << "i = " << i << endl;
    cout << "j = " << j << endl;

    cout << "address of i = " << &i << endl;
    cout << "address of j = " << &j << endl;

   
    i = 35;
    j = 43;

    cout << "\nStep 2:" << endl;
    cout << "i = " << i << endl;
    cout << "j = " << j << endl;

    cout << "address of i = " << &i << endl;
    cout << "address of j = " << &j << endl;


    cout << "\nStep 3:" << endl;
    cout << "dereferenced address of i = " << *(&i) << endl;
    cout << "dereferenced address of j = " << *(&j) << endl;


    int* ptr_to_int = &i;

    cout << "\nStep 4: For i address" << endl;
    cout << "ptr_to_int = " << ptr_to_int << endl;
    cout << "dereferenced ptr_to_int = " << (*ptr_to_int) << endl;

   
    ptr_to_int = &j;

    cout << "\nStep 4 : For J address" << endl;
    cout << "ptr_to_int = " << ptr_to_int << endl;
    cout << "dereferenced ptr_to_int = " << *ptr_to_int << endl;

    return 0;
}

