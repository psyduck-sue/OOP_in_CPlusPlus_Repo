#include <iostream>
#include <cmath>
using namespace std;

void print (int[], int);
bool adjacent (int[], int c);

int main(){
    int cross[8]={0};
    int c = -1;
    int sol = 0; 

nc: 
    c++;
    
    if (c > 7) goto print;
    cross [c] = 0;

nv: 
    cross[c]++;
    if (cross[c] > 8) goto backtrack;
    if (adjacent(cross, c)) goto nv;

    goto nc;

backtrack: 
    c--;
    if (c < 0) return 0;
    goto nc;

print: 
    sol++;
    print (cross, sol);
    goto nc;

}

void print(int a[], int sol) { 
    cout << "solution : " << sol << endl ;
    cout << " " << a[1] << " " << a[4] << endl ;
    cout << a[0] << " " << a[2] << " " << a[5] << " " << a[7] << endl ;
    cout << " " << a[3] << " " << a[6] << endl ;
    cout << endl ;
}

bool adjacent(int a[8], int c) {
    int adj[8][5] = { 
        {-1},              
        {0, -1},          
        {0, -1},       
        {0, 1, 2, -1},          
        {1, 1, 3, -1},          
        {1, 4, -1},          
        {2, 3, 4, -1},          
        {3, 4, 5, 6, -1}           
    };

    for(int i = 0 ; i < c ; ++i) 
        if(a[i] == a[c]) return true;

    for(int i = 0 ; adj[c][i] != -1 ; ++i){
        if(abs(a[c] - a[c + adj[c][i]]) == 1) 
            return true;
    }
    
    return false ;
}