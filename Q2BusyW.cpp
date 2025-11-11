#include <iostream>
using namespace std ;
/*
The typedef keyword in C++ is used to create an alias for an existing data type, making it easier to
refer to complex types by giving them simpler names.
Below, I’m NOT necessarily making it easier by providing a better name for an 'int', however the
typedef statement is creating a new type named 'arr2d' which refers to a 2D array of integers with
dimensions [2][3]. This means that 'arr2d' is essentially an alias for a 2×3 2D array of integers.
*/
typedef int arr2d[2][3] ;
//....................................................................................................
int main() {
/*
So, the list initialization below creates a 1D array of 'arr2d' types. Since 'arr2d' is defined
as a type representing a [2][3] array of int(s), 'a' effectively becomes a 1D array where each
element is a 2×3 2D integer array.
*/
arr2d a[4] = {1,3,6,9} ;
for (int i = 0; i < 4; ++i) {
        cout << "Array " << i << ":" << endl;
        for (int j = 0; j < 2; ++j) {
            for (int k = 0; k < 3; ++k) {
                cout << a[i][j][k] << " ";
            }
            cout << endl; // New line after each row of the 2D array
        }
        cout << endl; // New line after each 2D array
    }

cout << sizeof( a ) << endl ; // → ? (Bytes)
//cout << sizeof( a+0 ) << endl ; // → ? (Bytes)
cout << sizeof( *(a+0) ) << endl ; // → ? (Bytes)
cout << a << endl ; // → 0x16b8cb238 Use this address for your calculations
cout << a+1 << endl ; // → ?
cout << *(a+1) << endl ; // → ?
cout << &a << endl ; // → ?
cout << &a+1 << endl ; // → ?
return 0;




}
//....................................................................................................