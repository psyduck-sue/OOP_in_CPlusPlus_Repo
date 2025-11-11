#include <iostream>
#include <cstring>
using namespace std;

//size for array 
const int size = 100;

int main(){

    char num1[size];
    char num2[size];

    //reversed num bc we want to add from the right most digit first *use {0} to init array and prevent garbage values 
    char revNum1[size] = {0};
    char revNum2[size] = {0};

    //store the sum and +1 if there is a carry
    char result[size + 1] = {0};

    cout << "Enter the first big number: ";
    cin >> num1;

    cout << "Enter the second big number: ";
    cin >> num2; 

    //find length and reverse num: iterating thru each index i, storing rev num in revNum1
    int len1 = strlen(num1);
    for (int i = 0; i < len1; i++){
        revNum1[i] = num1[len1 - 1 - i]; 
    }
    
    int len2 = strlen(num2);
    for (int i = 0; i < len2; i++){
        revNum2[i] = num2[len2 - 1 - i];
    }
    
    //max length of two nums needed for addition, to ensure we iterate over entire num
    int length = max(len1, len2);
    //init carry value to 0 to store potential carry over after adding digit by digit 
    int carry = 0; 

    //add digit by digit
    for (int i = 0; i < length || carry; i++){
        
        int dig1; 
        int dig2; 

        //get value of dig
        if (i < len1){
            dig1 = revNum1[i] - '0';
        }else{
            dig1 = 0;
        }

        if (i < len2){
            dig2 = revNum2[i] - '0'; 
        }else{
            dig2 = 0; 
        }

        int sum = dig1 + dig2 + carry; 

        result[i] = (sum % 10) + '0'; //store digit
        carry = sum / 10; //update carry for the next digit (on the right) 

    }

    //reverse result 
    int resLen = strlen(result);

    for (int i = 0; i < resLen / 2; i ++){
        char temp = result[i];
        result[i] = result[resLen - 1 - i];
        result[resLen - 1 - i] = temp; 
    }

    cout << "The sum of the two big numbers is: " << result << endl;

    return 0;
}