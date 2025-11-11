#include <iostream>
using namespace std; 
int main(){
	/*write a program that sims a digi odo
	 * it has 6-windows and will output the miles as you travel
	 * starting at 0000000 and ending at 999999*/

	//create a one-dim int array of size 6, int win[6]
	int win[6] = {0, 0, 0, 0, 0, 0};

	//each element of the array reps one window of the odo
	
	//win[5] reps the right most window 
	
	//win[0] is left most
	
	//create 6 for loops one inside the other 
	for (int i = 0; i <=9; i++) { //i is outermost left most win[0]
		for (int j = 0; j <=9; j++) { 
			for (int k = 0; k <=9; k++){
				for (int l = 0; l <=9; l++){
					for (int m = 0; m <=9; m++){
						for (int n = 0; n <=9; n++){ //win[5]
							win[0] = i;
							win[1] = j;
							win[2] = k;
							win[3] = l;
							win[4] = m;
							win[5] = n;
							for (int x = 0; x <6; x++){
								cout <<win[x];
							}
							cout << endl; 
						}
					}
				}
			}
		}
	}

	return 0;
}	
	//call indices of the loops i0 through i5 
	//i0 is the index of the outermost loop 
	//i5 is the index of the innermost loop
	//use the index values to populate the array win 
	
	//at each iteration win will rep a new configuration of the odo
	//each time a new config is generated, print to screen	
