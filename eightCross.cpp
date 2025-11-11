#include <iostream>
#include <cmath>
using namespace std ;
void print( int[],int ) ;
bool adjacent( int[], int c );


int main() {
int cross[ 8 ]={0};
int c = -1 , sol = 0 ;
nc : // new (or next) column
c++ ; // enter the array and process it col by col - moves to next box - 0 to 7
if( c > 7 ) goto print; // if out of bounds solution found - print it
cross[c] = 0; /* position at the top of the column */  //c is index of the box - we want to put 1-8 so start with 1

nv : // new value
cross[c]++;/* Start going down by incrementing++ i.e. one by one */ 
if( cross[c]> 8) goto backtrack; // is out of range go to the previous col and look again
if( adjacent(cross, c)==false) goto nc; // are the adjacent values ok? if NOT continue looking
goto nv; // solution found go to the next column

backtrack :
c--; /* decrement-- to the previous column */ 
if (c <=-1) return 0 ; // if out of bounds no more solutions left - exit
goto nv; // reset the previous col value

print :
sol++; /* increment the number of solutions */// solution counter (count how many solutions found)
print(cross, sol) ; // print the solution
goto backtrack ; // then look for another solution
}

void print(int a[], int sol) { // print in the format of a cross
cout << "solution : " << sol << endl ;
cout << " " << a[1] << " " << a[4] << endl ;
cout << a[0] << " " << a[2] << " " << a[5] << " " << a[7] << endl ;
cout << " " << a[3] << " " << a[6] << endl ;
cout << endl ;
}

bool adjacent( int a[8], int c ) {
int adj [8] [5] = { // adjacency table mapping the valid neighboring cells
{-1} , // just an arbitrary sentinel value == –1 (the search stops here)
{0, -1} ,
{0, -1} ,
{0, 1, 2, -1} ,
{0, 1, 3, -1} ,
{0, 4, -1} ,
{2, 3, 4, -1} ,
{3, 4, 5, 6, -1}
} ;
for( int i=0 ; i<c ; ++i ) { // Do the previous values EQUAL the current one? We don’t want that.
    if(a[i]==a[c]) 
        return true ;
}

for( int i=0 ; adj[c][i] != -1 ; ++i ) // STOP when you reach the sentinel value i.e. -1
if( abs(a[c]-a[adj[c][i]]) == 1 ) return true ;
// if the adjacent cells have consecutive values, we got a problem
return false ;
}//...................................................................................................