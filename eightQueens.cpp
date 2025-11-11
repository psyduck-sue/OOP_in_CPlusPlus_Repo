#include <iostream>
using namespace std; 

int main (){
    int numSol = 1;
    int q[8][8] = {};
    int r = 0, c = 0;
    q[r][c] = 1; //put queen in upper left corner - 1 means Q exists
   
    
NC: 
    c++; //moves to next c (right)
    if (c==8) goto print; //8 to check if every space is filled - goto print if passed last col 
    r = -1; //to check if within bounds- init to -1 reset for the next col 
    
NR: 
    r++; // go to the next

    //if there is no avail row, bt
    if (r==8) goto backtrack;

    //row test if Q is present 
    for (int i = 0; i < c; i++){
        if (q[r][i] == 1) goto NR; //go to next row if Q or 1 exist - false
    }
    
    //up diag test
    for (int i = 1; (r - i) >= 0 && (c - i) >= 0; i++){ //only check from row 2
        if (q[r-i][c-i]==1) goto NR; 
    }
    
    //down diag check 
    for (int i = 1; (r + i) < 8 && (c - i) >= 0; i++){
        if (q[r+i][c-i]==1) goto NR; 
    }

    //place Q if all tests pass 
    q[r][c] = 1;
    goto NC;

backtrack: 
    c--; //moves back col
    if (c==-1) return 0; //exit if moved to left of board oob
    r = 0; //reset r to check prev col

    //find sq in the col with queen and set r to its row num 
    while (q[r][c] != 1) r++; //if q is in sq (finds q)
    q[r][c] = 0; //if Q is found - use 0 to fill space
    goto NR; 

print: //if c == 8
    cout << "Solution #" << numSol++ << ":\n";
    for (int a = 0; a < 8; a++){
        for (int s = 0;  s < 8; s++){
            cout << q[a][s] << " ";
        }
        cout << endl;
    }
    goto backtrack; //search for other soln

}