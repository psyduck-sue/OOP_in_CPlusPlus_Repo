#include <iostream>
using namespace std; 
int main(){ //change main into the print fx 
    int i, j, k, l; //i: row, j: col, k: row-box, l: col-box 
    typedef char box[5][7]; 
    //box now means a 5x7 array of char(s)

    box bb, wb, bq, wq, *board[8][8]; 
    //"8x8 2d array of pointers that point a box" 
    //pt either to wb(bx with _ char(bx with x char) - alternating 
   
    for( k=0 ; k<5 ; k++ )
        for( l=0 ; l<7 ; l++ ){
        wb[k][l] = ' ' ;
        bb[k][l] = 'X' ; //OR bb[i][j] = char(219) ; if using Windows
        wq[k][l] = ' ';//init wq and bq
        bq[k][l] = ' ';
    }
    //here we hardcode 5 x 7 in print fx
    wq: {(char(88)),char(88), char(88)}

    //even place bb - odd place wb 
    //fill in bb and wb - hard code in the print fx 
    for(i=0; i<5; i++){
        for(j=0; j<7; j++){
            bb[i][j]=' ';
            bq[i][j]=' ';
            wb[i][j]=char(88);
            wq[i][j]=char(88);
        }
    }


    //fill board with pts to bb and wb in alternate positions 
    for(i=0; i<8; i++)
            if((q[i]+i)%2==0)
                board[i][j]=&wb; //even location - get addr from wb and store in board[i][j]
            else
                board[i][j]=&bb;
            
    //print the board via the pts in array board
    //first print upper border
    cout <<" ";
    for(i=0; i<7*8 + 2; i++){
        cout <<char(179); 
    }
    cout <<endl;

    //print board 
    for(i=0; i<8; i++)
        for(k=0; k<5;k++){
            //left boarder 
            cout<<" "<<char(179); 
            for (j=0; j<8; j++)
                for (l=0; l<7; l++)
                    cout <<(*board[i][j])[k][l];
            cout <<char(179)<<endl; //at end of line print bar and new line 
        }

        //before exiting print lower border 
        cout <<" ";
        for(i=0; i<7*8 +2; i++)
            cout <<char(196);
            cout <<endl;    


    //change 8 pts to either change bb to bq or wb to wq 

    //create bb and wb 8x8 array - four loops 4d array 

    //when i = 0 band 0  

    //use 1d array q no goto 

    //now print the board - like odo - fastest changing inside - slowest outside -  r>c ; inside r>c  
    //hardcode print 
    void print(int a[8]){
    
    static int num_solutions = 0; 
    cout <<"solution # "<< ++num_solutions << endl << endl; 

    for (int r=0; r<8; r++){
        for (int c=0; c<8; c++){
            if (a[c]==r) cout <<"Q ";
            else cout <<"_ ";
        }
        cout << endl; 
    }
    cout << endl; 
}
}

//*board[i][j][k][l] - pts 