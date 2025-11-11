#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std; 

//checks if placing queen in column col (at the row q[col]) results in a valid position 
bool ok(int q[], int col); 

//this function prints the current state of the chessboard showing the positions of the queens 
void print(int q[]);

int main(){

    //init array q[] with size 8 {0} to start with clear board ; 
    //each elt of q[] rep row where q is placed 
    //(ex: q[0] reps the row of the queen in col 0)
    int q[8]={0};

    //c is current col we are trying to place q in  
    int c = 0;

    //A flag to indicate if we need to place the queen at the starting position: 
    //(topmost row in the current column).
    bool top = true; 

    // as long as c is non negative, which ensures we explore all possible configs for placing queen 
    //this is the outer loop for backtracking algorithm
    while (c>=0){
        
        //the first condition inside the loop 
        //if the top flag is true we are starting a new col
        if (top){

            // - set the queen's row for this col to 0 (q[c] = 0;)
            q[c] = 0;
            // after placement of q in row 0 - change top to false to indicate that position (row) is filled (no need to start there for the next iterations)
            top = false; 

        }else{
            //if top is false, we increment the row index q[c] for the current column c to try the next row 
            q[c]++;
        }
        
        //if q[c] exceeds 7 - out of bounds meaning the queen has been placed in all 8 ROWS of this col
        //BACKTRACK to prev col c--
        if (q[c] >= 8){
            c--;
            continue; //causes the loop to skip the remaining steps and move back to the previous column 
            //(i.e., trying the next row for the previous queen)- like goto
        }

        /* validity check - if (ok(q, c)): The ok() function checks if the current position 
            of the queen (at row q[c] in column c) is valid, 
            i.e., no two queens are attacking each other. If it's valid, we proceed. */
        if (ok(q,c)){

            //1. c==7 means we have placed queens in all 8 columns. 
            //2. We call print(q) to print the current solution and 
            //3. then backtrack by decrementing c (c--) to try different positions for the previous queens.
            if (c==7){
                print (q);
                c--;
            }else{

            //1 If we haven’t reached the last column (i.e., c != 7),
            // 2 we move to the next column (c++) 
            // 3 and set top = true to start placing the queen in the top row of the new column.
                c++;
                top = true; 
            }
        }

    }
    return 0; 
}

//the ok() func checks if the queen placed at position q[col] (in row q[col], column col)
// is safe from all the previously placed queens
bool ok(int q[], int col){

    //this for loop checks all previous columns from 0 to col-1
    for (int i = 0; i <col; i++){

        //check if two queens are on the same diag 
        //the condition compares the absolute differences of their row and col indices
        //if they are equal, it means the queens are on the same diag
        if (q[i] == q[col] || abs(q[i] - q[col]) == abs(i - col)){
            //q[i] (row of queen placed in column i) == q[col](the row of queen in column col) - row test
            //diff in their rows q[i] and q[col]
            //diff in their columns i and col
            //abs for up and down diag
            //q[i] is the row of the queen in col i 
            //q[col] is the row of the queen you're trying to place in column col 
            //abs (q[i] - q[col]) calculates the difference in rows between two q
            //abs (i-col) calculates the difference in columns between the two queens 
            
            return false; //if conditions are true above, return false
        }

    //if the loop completes and no conflicts are found, the fuc returns true, indicating valid placement 
    }return true; 
}

void print(int a[8]){
    
    //counter that retains the value between function calls
    static int num_solutions = 0; 

    //prints the sol number 
    cout <<"solution # "<< ++num_solutions << endl << endl; 

    //the nested loop iterate over the rows (r) and col (c) of the board
    //if a[c] == r meaning a queen is placed at position (r, c). we print Q
    for (int r=0; r<8; r++){
        for (int c=0; c<8; c++){
            if (a[c]==r) cout <<"Q";
            else cout <<"_ ";
        }
        cout << endl; 
    }
    cout << endl; 
}