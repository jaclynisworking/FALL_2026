/**
* Programmer: Jaclyn Haas
* Course: CMSC140 CRN 20808
* Semester: Fall 2026
* Project: 3 Statistics Calculator
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student.
*/
#include<iostream>
#include<iomanip>
#include<string>

using namespace std;

int main()
{
	string name = " "; // stores persons name 
	char processSet;
	int countXScores;// stores how many scores want to use for set 
	

//declaring vars used in stats report  
	double total = 0.00;// stor val of  vall of all numbers used added up 
	double average = 0.00; // average of all vals 
	double smallestNum = 101, biggestNum = -1;

	cout << "Welcome to the Statistics Calculator!" << endl << endl;

	cout << "Please enter your name: ";
	getline(cin, name);

	while (name==""||name==" ")
	{
		cout << "\nName cannot be empty. Please try again.";
		cout << "\nPlease enter your name: ";
		getline(cin, name);
	}
	
	cout << "Hello, " << name << "!" << endl;

	do
	{
		cout << "\nHow many scores will you enter (1-30)? ";
		cin >> countXScores; //will control iterations of for loop that collect scores
		
		while (countXScores < 1 || countXScores > 30)
		{
			cout << "Invalid count. Please enter a number between 1 and 30."<<endl;
			cout << "How many scores will you enter (1-30)? ";
			cin >> countXScores;
		}
		
		cout << endl;
		double score = 0;
		for (int iterations = 1; iterations <= countXScores; iterations++)
		{
			cout << "Enter score #" << iterations << " (0.00 - 100.00): " ;
			cin >> score;
			while (score > 100 || score < 0)
			{
				cout <<"Invalid score. Please enter a value between 0.00 and 100.00."<<endl;
				cout << "Enter score #" << iterations << "(0.00 - 100.00): ";
				cin >> score;
			}
			total += score;
			//updates biggestNum
			if (score > biggestNum)
				biggestNum = score;
			//updates smallestNum
			if (score < smallestNum)
				smallestNum = score;
		}
	
		cout << endl << endl;
		
		//calculate for stat display
		average = (total) / (countXScores * 1.00);

		//display statistics report
		cout << left;
		cout << "- - - - - Statistics Report - - - - -" << endl;
		cout << setw(10) << "User:" << name << endl;
		cout << setw(10) << "Count:" << countXScores << endl;
		cout << setprecision(2) << fixed;
		cout << setw(10) << "Total:" << total << endl;
		cout << setw(10) << "Average:" << average << endl;
		cout << setw(10) << "Highest:" << biggestNum << endl;
		cout << setw(10) << "Lowest:" << smallestNum << endl;
		cout << "- - - - - - - - - - - - - - - - - - - -" << endl<<endl;

		//sets processSet to anser
		cout << "Do you want to prosses another set? (Y/N): ";
		cin >> processSet;
		cout << endl;

		// reset value for next iteration
		total = average = 0.00;
		smallestNum = 101;
		biggestNum = -1;

	} while (processSet=='Y'||processSet=='y');

	cout << "\nThank you for using the statistics calculator. Goodbye!" << endl << endl;

	// display code footer
	cout << "Programmer Name: Jaclyn Haas" << endl;
	cout << "Course: CMSC140 CRN 20808" << endl;
	cout << "Semester: Fall 2026" << endl;
	cout << "Project: Statistics Calculator" << endl;
	cout << "Due Date: 11/2/2026" << endl;
	
	return 0 ;
}