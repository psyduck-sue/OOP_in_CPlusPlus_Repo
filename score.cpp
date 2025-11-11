#include <iostream>
#include <cstring>
#include <algorithm>
#include <iomanip>
using namespace std;

        //ask the user to input string of uppercase char for outcome of race 
        /*output: 1. num of teams 
         * 2. num of runners on a team 
         * 3. name of teams in alphabetical order with team score 
         * 4. the name and score of winning team */

const int maxTeams = 26;
const int maxRunnersPerTeam = 5;


void processRace(const char* maxRunners){

    int teamCount[26] = {0};
    char totalTeams[26];
    int runnersPerTeam[26] = {0};
    double teamScores[26] = {0};
    char results[130]; //max teams * max runners AAAAAAAZZZAAAZ..
    char team[26]; //define team 

    //hm teams and runners - check until last val of array - space reps when to stop (no val)
    for(int i=0; results[i] != ""; i++){

        //extract char rep a team
        team[i] = results[i]; //stores input of teams

        if (strchr(results[i], team) == ""){
            totalTeams[i] = team[i];
    }teamCount[team[i]]++;

    //use loops instead - loop thru array - add amt of team from the array 
    //use index of array to add 
    

    // int teamIndex = strchr(totalTeams[i], team) //pointers artm

    // runnersPerTeam[i]++;
    // teamScores[i] += <> //index of array+1
    // }

    //check if all team have same num of  runners
    int runnersCount = runnersPerTeam[0];
    for (int i = 1; i <teamCount; i++){
    if (runnersPerTeam[i] != runnersPerTeam[i-1]){
    cout <<"Error: Teams do not have the same number of runners. \n";
    return;
    }
    }
//for each team , calc avg score
    for (int i = 0; i < teamCount; i++){
    teamScore [i] / runnersPerTeam;
    }

        // print 


        //      
}
int main(){
        char input[maxRunners + 1];

        while(input != 0 || input != 'done'){
                cout <<"Enter race results (to EXIT type 'done': " ;
                cin >> input;




        return 0;
}