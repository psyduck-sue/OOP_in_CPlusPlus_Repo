#include <iostream>
#include <cstring> // a library containing all the C-String associated functions e.g. strcmp
#include <algorithm> // a library that contains handy <swap> method
#include <iomanip> // a library that allows to set specific output formatting

// Note that the convention is to declare constants using ALL UPPER-CASE LETTERS
const int MAX_TEAMS = 26; //max num of teams from A-Z non repeating 
const int MAX_RUNNERS = 52; //just an arbitrary number

void process_race( const char* results ){

    int team_count = 0; 
    char teams[MAX_TEAMS] = {0}; //array of char(s) to store teams
    int runners_per_team[MAX_TEAMS] = {0}; //array to store the number of runners per team
    double team_scores[MAX_TEAMS] = {0}; //array of double(s) to store the team scores

/* (1) Count the number of Teams and runners*/
// for loop thru results string until last term / reach null terminator 
for(int i = 0; results[i] != '\0'; ++i){ 
    char team = results[i]; // extract the character representing a Team

    if(strchr(teams, team) == nullptr) { // if NO such char <team> is found
    teams[team_count] = team; //add it into <teams> array
    team_count++; // increment <team_count> 
}

/* Perform Pointer Arithmetic : what is the ALLOWED and useful arithmetic operation in Pointer Arithmetic?
What is an Array's name? */
int team_index = strchr(teams, team) - teams; //calc index of current team in teams array 
runners_per_team[team_index]++; //increment the count of Team members (runners)
team_scores[team_index] += (i % MAX_RUNNERS + 1);  // update the score value based on runners place
}

// Now check if ALL the Teams have the same number of runners
int runners_count = runners_per_team[0]; //get runner count for first team 
for(int i = 1; i < team_count; ++i){ //for loop thru rest of teams 
    if(runners_count != runners_per_team[i]){ //check so that teams have same # of runners 
    std::cout << "Error: Teams do not have the same number of runners.\n" ;
    return ;
    }
}

// For each Team calculate average scores: team total score / numb_of_team_members
for(int i = 0; i < team_count; ++i){
    team_scores[i] /= runners_per_team[i];
}

//sort teams in alphabetical order in output 
for(int i = 0; i < team_count-1; ++i) {
    for(int j = i + 1; j < team_count; ++j) { 
        if(teams[i] > teams[j]){ //if team i is greater (comes later than j)
            std::swap(teams[i],teams[j]);
            std::swap(team_scores[i],team_scores[j]);
        }
    }
}
// Find the winning team 
int winning_team_index = 0; //init/assumes to first time is winning 
for (int i = 1; i < team_count; ++i){
    if (team_scores[i] < team_scores[winning_team_index]) { //if the current team being checked at i has lower score bc LOWER SCORE is better
    winning_team_index = i; //update winning teams index
    }
}

std::cout << "There are " << team_count << " teams.\n";
std::cout << "Each team has " << runners_count << " runners.\n";

for(int i = 0; i < team_count; ++i){ //loop thru each team \t\t for tabs
std::cout << "Team: " << teams[i] << "\t\tScore: " << std::fixed << std::setprecision(2) << team_scores[i] << "\n";
}
std::cout << "The winning team is team " <<teams[winning_team_index] << " with a score of " << std::fixed << std::setprecision(2) << team_scores[winning_team_index] << ".\n";
}//...................................................................................................
//....................................................................................................
int main(){
    char input[ MAX_RUNNERS + 1 ]; // Declare an array of chars into which you'll store the user input +1 is for null term 
    
    while (true){ //unknown hm user wants to loop so keeps asking until done 
        std::cout << "Enter race results (to EXIT type 'done'): ";
        std::cin >> input; 

        if(strcmp(input,"done") == 0){
            break; //break when user inputs done 
        }
        //<call the method to process the user input>
        process_race(input);
    }
    return 0;
}