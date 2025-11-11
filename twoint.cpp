#include <iostream>
using namespace std; 
int main(){
	//ask the user for two integers (up to 100 digits), compute, & print sum
	long num1;
	long num2; 

	cout <<"Enter first integer: ";
	cin >> num1; 

	cout <<"Enter second integer: ";
	cin >> num2; 

	long sum; 
	sum = num1 + num2;

	cout <<"The sum of the two integers is " << sum <<endl;

}	
