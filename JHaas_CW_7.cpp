/*
* Class: CMSC140 CRN 20808
* Instructor: Huseyin Ayun
* classwork 7
* Description: prints all numbers in array that are larger than number user inputs
* Due Date: 11/30
* I pledge that I have completed the programming assignment independently.
I have not copied the code from a student or any source.
I have not given my code to any student.
Print your Name here: Jaclyn Haas
*/
#include<iostream>

using namespace std;


//function declaration
void largerThanN (int[], int, double);

int main()
{
	//array definition + declaration
	int numbers[10] = { 30, 20, 50, 2, -1, 44, 3, 12, 90, 32 };
	int num = 0;

	cout << "Enter a number:" << endl;
	cin >> num;

	cout << "\nThe numbers that are larger than " << num << " are: ";
	largerThanN(numbers, 10, num);
	cout << "\nPress any key to continue . . ." << endl;
}

//function definition
//displays all elements of numbers whos valuea are larger than n
void largerThanN(int numbers[], int size, double n)//array is const so cant change values
{
	for (int i = 0; i < size; i++)
	{
		if (numbers[i] > n)
			cout << numbers[i] << " ";
	}
}