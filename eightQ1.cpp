#include <iostream>
#include <cmath>
using namespace std; 
int main(){

int sol = 1; 
int c = 0;
int q[8]; //r - how big the array : [8]
q[0]=0; 

NC: 
c++;
if (c==8) goto print;
q[c] = -1;

NR: 
q[c]++; 
if (q[c]==8) 
goto backtrack;

//combined test
for (int i = 0; i < c; i++){
    if (q[i] == q[c] || abs(q[c] - q[i]) == c-i)
    goto NR; 
}
goto NC; 

backtrack: c--;
if (c==-1) 
return 0;
goto NR; 

//print board referencing array q 
print: 
cout <<"Solution #: " << sol++ << ":\n";
for (int r = 0; r < 8; r++){
        for (int s = 0; s < 8; s++){
            if (q[s]==r)
                cout <<" Q ";
            else 
                cout <<" - ";
        }
        cout << endl;
    }
    goto backtrack; //search for other soln
}