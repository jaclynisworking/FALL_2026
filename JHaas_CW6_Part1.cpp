/*
 * Class: CMSC140 CRN 20808
 * Instructor: Huseyin aygun 
 * classwork 6 part 1
 * Description: add or subtract 2 numbers based on user input
 * Due Date: 11/16/20206
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here: jaclyn haas
*/
#include <iostream>

using namespace std;	

// declare funtions/prototypes
int getChoice();
bool validateChoice(int);
void getNumbers(int&, int&);
int addition(int, int);
int subtraction(int, int);
void displayResults(int);

//fuintion main
int main()
{
	// local vars
	int choice=5,//store oporation choice
		num1=0, num2=0, //store nums
		results=0; //store results

	choice = getChoice();

 	if (validateChoice(choice))
	{
		getNumbers(num1,num2);

		if (choice == 1)
			results = addition(num1, num2);
		else 
			results = subtraction(num1,num2);
	
		displayResults(results);
	}
	else
		cout << "\n\nInvalid choice of the operation. Try again";

	return 0;
}

//define functions
//----------------

//get user choice
int getChoice()
{
	cout << "Enter your choice, 1 for addition, 2 for subtraction:";
	int choice;
	cin >> choice;
	return choice;
}

//validate user choice
bool validateChoice(int choice)
{
	bool ifVal;
	if (choice == 1 || choice == 2)
	{
		ifVal = true;
	}
	else
	{
		ifVal = false;
	}

		return ifVal;
}

//ask usser fur nums and stores them
void getNumbers(int& num1, int& num2)
{
	cout << "Enter first number:";
	cin >> num1;
	cout << "Enter second number:";
	cin >> num2;

}

//add nums
int addition(int num1, int num2)
{
	int results = num1 + num2;
	 return results;
}

//sebtract nums
int subtraction(int num1, int num2)
{
	int results = num1 - num2;
	return results;
}

//diosplays results
void displayResults(int answer)
{
	cout << "\n\nThe result of the operation is: " << answer << endl;
}