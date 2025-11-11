#include <iostream> 
using namespace std; 

void print (int[]);
bool ok (int[], int);

int main (){

    int match[3]={0}, col = -1; //match[val] == woman, //col == man (-1 bc not matched yet ; man 1 is 0 index)

next_man: 
    col++; //increment to the next male candidate 
    if (col > 2) goto print; //if out of candidates, print the result
    match[col] = -1; //position index at the top to prepare for matching 

next_woman: 
    match[col]++; //increment to the next female candidate 
    if (match[col]>2) goto backtrack; //if no female candidate matched, reset the previous col selection  
    if (!ok(match, col)) goto next_woman; //is the match successful? if not try the next woman 
    goto next_man; //matching woman found, go to the next male candidate

backtrack:
    col--; //decrement to the previous male candidate
    if (col <=-1) return 0; //if out of male candidates, no more solutions left - exit 
    goto next_woman; //let's try the next female candidate

print: 
    print (match); //print the match result (solution)
    goto backtrack; //then look for another solution 
}

//or void print(int* match){...} since, during function call, 
//the compiler decays the array's name to a pointer to array's first element

void print (int match[]){
    static int sol = 1; //static solution counter keeps track of how many solutions has been found 

    cout <<"solution # " << sol++ << ": " << endl; //solution # <value>
    for (int i = 0; i<3; i++)                      //man x woman y table 
        cout <<"man "<< i << " woman " << match[i] << endl; 
    cout << endl; 
}

bool ok(int match[3], int man){
    
    int mp[3][3] = { //mp = male preferences
        {0,2,1},
        {0,2,1},
        {1,2,0}
    };

    int wp[3][3] = { //wp = women preferences
        {2,1,0},
        {0,1,2},
        {2,0,1}
    };

    for(int i = 0; i < man; i++)
        if (match[man] == match[i]) return false; //are two men matched with same women?

    int nm=man, nw=match[man]; //nm==new man nw==new woman
        for (int i=0; i<man; i++){
        int cm=i, cw=match[i]; //cm==current man cw==current woman

            //if current man prefers the new woman to his current partner
            //and if the new woman prefers the current man to her current partner 
            if ((mp[cm][nw] < mp[cm][cw]) && (wp[nw][cm] < wp[nw][nm])) return false;

            //if the new man prefers the current woman to his current partner 
            //and if the current woman prefers the new man to her current partner 
            if ((mp[nm][cw] < mp[nm][nw]) && (wp[cw][nm] < wp[cw][cm])) return false;
    
        }
    return true; 
}

