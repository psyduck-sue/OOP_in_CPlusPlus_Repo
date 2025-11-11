#include <iostream>
#include <cmath>
using namespace std; 

void print(int a[8], int sol); 

int main() {
    int q[8] = {-1}; 
    int c = 0;      
    int sol = 1;    
    q[0] = 0;       

    NC: 
    c++;
    if (c == 8) goto print; 
    q[c] = -1; 

    NR: 
    q[c]++; 
    if (q[c] == 8) goto backtrack; 

    // Combined test 
    for (int i = 0; i < c; i++) {
        if (q[i] == q[c] || abs(q[c] - q[i]) == c - i)
            goto NR; 
    }

    goto NC; 

    backtrack: 
    c--; 
    if (c == -1) {
        return 0; // no more solutions - exit
    }
    goto NR; // next row

    print: 
    cout << "Solution #: " << sol++ << ":\n"; 
    for (int r = 0; r < 8; r++) {
        for (int col = 0; col < 8; col++) {
            if (q[col] == r)
                cout << " Q "; 
            else 
                cout << " - "; 
        }
        cout << endl;
    }
    cout << endl;

    goto backtrack; // search other sol
}

void print(int a[8], int sol) {
    static int counter = 0;
    cout << "Solution : " << counter++ << endl;
    for (int col = 0; col < 8; col++) {
        for (int r = 0; r < 8; r++) {
            if (a[col] == r) cout << "Q ";
            else cout << "_ ";
        }
        cout << endl;
    }
    cout << endl;
}
