#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

bool ok(int q[], int col);
void print(int q[]);

int main(){
    int q[8]={0};
    int c = 0;
    bool top = true; 

    while (c>=0){
        if (top){
            q[c] = 0;
            top = false; 
        }else{
            q[c]++;
        }
        
        if (q[c] >= 8){
            c--;
            continue; 
        }
        if (ok(q,c)){
            if (c==7){
                print (q);
                c--;
            }else{
                c++;
                top = true; 
            }
        }
    }
    return 0; 
}


bool ok(int q[], int col){
    for (int i = 0; i <col; i++){
        if (q[i] == q[col] || abs(q[i] - q[col]) == abs(i - col)){
            return false;
        }
    }return true; 
}

void print(int a[8]){
    static int num_solutions = 0; 
    cout <<"solution # "<< ++num_solutions << endl << endl; 

int i,j,k,l ; // i=ROW, j=COL, k=row, l=col
typedef char box[5][7]; // OR using box = char[5][7]
// so “box” means a 5×7 array of char(s)
// typedef int integer OR using integer = int (C++11)

box bb, wb, bq, wq, *board[8][8]; // board is a pointer to 8×8 array of “box”(s)

//fill in bb=blackBox and wb=whiteBox with their corresponding char values
for( k=0 ; k<5 ; k++ )
    for( l=0 ; l<7 ; l++ ){
    wb[k][l] = ' ' ;
    bb[k][l] = 'X' ; 
    wq[k][l] = ' ' ;
    bq[k][l] = 'X' ;

}
//hardcoded wq and bq - we need to change 11 small boxes to make crown shape
    wq[1][1] = 'X' ;
    wq[1][3] = 'X' ;
    wq[1][5] = 'X' ;
    wq[2][1] = 'X' ;
    wq[2][3] = 'X' ;
    wq[2][5] = 'X' ;
    wq[3][1] = 'X' ;
    wq[3][2] = 'X' ;
    wq[3][3] = 'X' ;
    wq[3][4] = 'X' ;
    wq[3][5] = 'X' ;

    //bq
    bq[1][1] = ' ' ;
    bq[1][3] = ' ' ;
    bq[1][5] = ' ' ;
    bq[2][1] = ' ' ;
    bq[2][3] = ' ' ;
    bq[2][5] = ' ' ;
    bq[3][1] = ' ' ;
    bq[3][2] = ' ' ;
    bq[3][3] = ' ' ;
    bq[3][4] = ' ' ;
    bq[3][5] = ' ' ;

//fill board with pointers to bb and wb in alternate positions
for( i=0 ; i<8 ; i++ )
    for( j=0 ; j<8 ; j++ )
        if( (i+j)%2==0 )
            board[i][j] = &wb ; // if EVEN put address of white box
        else
            board[i][j] = &bb ; // if ODD put address of black box

// print the board via the pointers in array board  
for ( int i = 0; i < 8; i++)
    if ((a[i]+i)%2==0)
        board[a[i]][i] = &wq ;
    else 
        board[a[i]][i] = &bq ;

//print upper border
for( i=0 ; i<((7*8)+2)/2 ; i++ )
    cout << '.' << ' ' ; // print "top border"
cout << endl ;

// now print the board
for( i=0 ; i<8 ; i++ )
    for( k=0 ; k<5 ; k++ ){
        cout << '.' ; // print "left border"
            
            for( j=0 ; j<8 ; j++ )
                for( l=0 ; l<7 ; l++ )
                    
                    //*board[i][j] "dereferencing" pointer to either wb (if even) or bb(if odd) --like an alias
                    cout << (*board[i][j])[k][l] ; //i.e. bb[k][l] or wb[k][l]

                cout << "." << endl ; // at end of line print "right border" and then newline
    }

//before exiting print lower border
cout << " " ;
for( i=0 ; i<((7*8)+2)/2 ; i++ )
    cout << '.' << ' ' ; // print "bottom border"
cout << endl ;

}