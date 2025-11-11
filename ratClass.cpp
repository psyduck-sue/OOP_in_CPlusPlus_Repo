#include <iostream>
using namespace std; 

class Rat{

    private:
    int n;
    int d;

    public:
    //constructors 

    //default constructor
    Rat(){
        n = 0;
        d = 1;
    } 

    //2 parameter constructor 
    Rat(int i, int j){
        n = i;
        d = j;
    }

    //conversion constructor 
    Rat(int i){
        n = i;
        d = 1;
    }

    //accessor functions (usually called get() and set () )
    int get(){return n;}
    int getD(){return d;}

    void setN(int i){n=i;}
    void setD(int i){d=1}
}