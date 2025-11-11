#include <iostream>
#include <cmath>
using namespace std;

// bool ok() checks if it is valid to place a queen in the col column, given the current placements of queens in the previous columns
bool ok(int *q, int col)
{

    for (int i = 0; i < col; i++)
    {

        // array q[] stores the row index for queen for each column
        if (q[i] == q[col] || abs(q[i] - q[col]) == abs(i - col))
        {
            // q[i] == q[col] : check if two queens are in the same row
            // abs(q[i] - q[col] == abs (i-col)) : up and down diag test

            // the tests mean not valid queens placements so return false
            return false; // two queens are in the same row or diag
        }
    }
    return true; // ok placement
}
// This function should return the number of solutions for the given board size (you do NOT need to print the board).
int nqueens(int n)
{

    // Initialize a solutions counter making it start at 0.
    int sol = 0;

    // Dynamically declare an array of size n and initialize the first element to 0.
    // use list initialization to dynamically allocate memory for the board
    int *q = new int[n];

    // index for current column - use to track where to place queens now
    int c = 0;

    bool top = true; // topmost of current col

    while (c >= 0)
    {

        if (top)
        {

            // start by setting queen row for the col [c] to 0 for the topmost right side
            q[c] = 0;

            // after placement of queens, change top to false bc now there is queen in current position
            top = false;
        }
        else
        {

            // if top is false (by default with if statement), increment the row (index) q[c] to try the next row in the current column
            q[c]++;
        }

        // if q[c] (row) exceeds n - queens has been placed > backtrack to prev col
        if (q[c] >= n)
        {
            c--;
            continue; // skip remaining steps and move back to prev column to try the next row for the prev q
        }

        // validity check for the current position of the queen (at row q[c] in col c)
        // if ok, proceed
        if (ok(q, c))
        { // check if the current position is valid

            // if all queens are placed in all n cols , we count sol, then backtrack using c-- to try diff pos for prev queens
            if (c == n - 1)
            {
                sol++;
                c--;
            }
            else
            {

                // if not all queens are placed, move to the next column and keep trying
                c++;

                // set top true and start w/placing the queen in the top row of the new col
                top = true;
            }
        }
    }

    // You will have to make a small change, i.e. do NOT print the board, just increment the solutions counter.

    // Delete the array. - free dynamically allocated memory by returning it so that there's no memory leak
    delete[] q;
    // Return the number of solutions.
    return sol;
}
int main()
{
    int n;

    // ask the user to "enter the number of queens: "
    cout << "Enter the number of queens: ";
    // store user’s entry into variable 'n'
    cin >> n;

    for (int i = 1; i <= n; ++i)
        cout << "There are " << nqueens(i) << " solutions to the " << i << " queens problem.\n";
    return 0;
}