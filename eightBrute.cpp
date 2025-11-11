#include <iostream>
#include <cmath>

using namespace std; 

bool ok(int a[]);
void print (int a[], int counter);

int main(){
    int board[8]={-1};
    int count = 0; 

    for (int i0=0; i0<8; i0++) 
        for (int i1=0; i1<8; i1++)
            for (int i2=0; i2<8; i2++)
                for (int i3=0; i3<8; i3++)
                    for (int i4=0; i4<8; i4++)
                        for (int i5=0; i5<8; i5++)
                            for (int i6=0; i6<8; i6++)
                                for (int i7=0; i7<8; i7++){
                                    board[0] = i0;
                                    board[1] = i1;
                                    board[2] = i2;
                                    board[3] = i3;
                                    board[4] = i4;
                                    board[5] = i5;
                                    board[6] = i6;
                                    board[7] = i7;

                                    if (ok(board)){
                                        count++;
                                        print(board, count);
                                    }
                                }
    return 0; 

}


bool ok(int a[]){
    for (int c = 0; c < 8; c++)
        for (int i = 0; i < c; i++)
            if (a[c] == a[i] || abs(a[c] - a[i]) == abs(c - i)) 
            return false; 
    return true;    
}

void print (int a[], int counter) {
    cout <<"Solution # " << counter++ << endl<<endl; 
    for (int r=0; r<8; r++){
        for (int c=0; c<8; c++){
            if (a[c] == r) cout << "Q ";
            else cout <<"_ ";
        }
        cout <<endl;
    }
    cout <<endl;
}