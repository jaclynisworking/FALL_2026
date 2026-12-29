/**
* Programmer: Jaclyn Haas
* Course: CMSC140 CRN 20808
* Semester: Fall 2026
* Project: 5 Student Score Array Manager
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student. jaclyn haas
*/

#include <iostream>
#include <array>
#include <iomanip>
#include <fstream>
#include <cstdlib>
#include <string>

using namespace std;

//function prototypes 
char printMenu();
int getValidatedInt(int minVal, int maxVal); 
double getValidatedScore(double minVal, double maxVal);
void inputScores(double scores[], int& count, int maxSize);
void displayScores(double scores[], int count);
void computeStats(double scores[], int count, double& total, 
	double& average, double& minVal, double& maxVal);
int linearSearch(double scores[], int count, double target);
void sortScores(double scores[], int count);
void writeReportToFile(string fileName, string studentName, double scores[], int count, 
	double total, double average, double minVal, double maxVal);
void displayFooter();

int main()
{
	//vars used befor switch statmetn
	double score[50] = { 1, 5, 7.3, 2, 66 };
	char choice = '0';//stores ussers choice
	string studentName = "";
	
	//used in swich 
	char writeToFile = 'N';//store usser anser
	string outFile = "";//store name file
	double total = 0,
		avrage = 0,
		minVal = 51,
		maxVal = -2;
	int count = 4,//track subcript of current element
		totalCount = 5;//stores amount of elements in array   
	double num, //store val user enter for score
		target; // store value userr want search for
	int indexOfTarget = -1;//store index of target in array, if not in array -1

	cout << "Welcome to the Student Score Array Manager" << endl << endl;
	cout << "Enter your name: ";
	getline(cin, studentName);

	do
	{
		choice = printMenu();
		switch (choice)
		{
			case 'q':
			case 'Q':
				displayFooter();
				exit(EXIT_SUCCESS);
				break;

			case '1':
				//befor usser assines value to array clear array
				totalCount = getValidatedInt(1, 50);//validate amount user will enter
				for(count = 0;count < totalCount; count++)
				{
					do
					{
						cout << "Enter Score #" << count+1 << " (0 - 100): ";
						num = getValidatedScore(0, 100);//returns valid value or return -1
					} while (num == -1);
					inputScores(score, count, num);//savescores to array
				}
				break;

			case'2':
				displayScores(score,count);
				break;

			case '3':
				computeStats(score,count, total, avrage, minVal, maxVal);
				cout << "\nStatistics: "<< left << setprecision(2) <<fixed<< endl;
				cout << setw(10) << "Count: "<< count+1 << endl;
				cout << setw(10) << "Total: " << total << endl;
				cout << setw(10) << "Average: " << avrage << endl;
				cout << setw(10) << "Min: " << minVal << endl;
				cout << setw(10) << "Max: " << maxVal << endl;

				cout << "\nWould you like to write a report to file ? (Y / N) : ";
				cin >> writeToFile;

				if(writeToFile == 'Y')
				{
					cout << "Enter output file name(e.g, scores_report.txt): ";
					cin>> outFile;
					writeReportToFile(outFile, studentName, score,count, total, avrage, minVal, maxVal);
					cout << "Report written to \"" << outFile << "\"."<<endl;
				}
				cout << endl;
				break;

			case '4':
				cout << "Enter value to search for (0 - 100): ";
				cin >> target;

				indexOfTarget = linearSearch(score, count, target);
				
				cout << "Value " << target;//displa first part of message
				if (indexOfTarget == -1)
				{
					cout << " not found in the array." << endl;
				}
				else
				{
					cout << " found at index " << indexOfTarget << "." << endl;
				}
				break;

			case '5':
				sortScores(score, count);
				break;

			default:
				cout << "Invalid menu choice. Please enter 1 - 5 or Q: " << endl;
		}	

	} while (1 == 1);//infinite loop until user exits program
	return 0;
}

//-------------------
//funtions defenitons
//-------------------

//prints the menu 
char printMenu()
{
	char choice = '0';

	cout << "\n- - - - - - - - - - Main Menu - - - - - - - - -" << endl;
	cout << "1. Enter scores" << endl;
	cout << "2. Display scores" << endl;
	cout << "3. Show statistics (and optional file report)" << endl;
	cout << "4. Search for a score" << endl;
	cout << "5. Sort scores (ascending)" << endl;
	cout << "Q. Exit" << endl;
	cout << "Enter your choice : ";
	cin >> choice; 

	while (!(choice=='5'|| choice == '4' || choice == '3' || choice == '2'|| choice == '1'|| choice == 'Q' || choice == 'q'))
	{
		cout << "Invalid menu choice. Please enter 1 - 5 or Q: ";
		cin >> choice;
	}
	return choice;
}

//1 validates amount acores usser wants to enter
int getValidatedInt(int minVal, int maxVal)
{
	int scoresAdd; // stores amount of values want to put in array 
	cout << "\nHow many scores do you wish to enter (1 - 50)?"<<endl;
	cout << "Enter count: ";
	cin >> scoresAdd;

	while (scoresAdd < 1 || scoresAdd>50)
	{
		cout << "Invalid value. Please enter a value between 1 and 50."<<endl;
		cout << "Enter count: ";
		cin >> scoresAdd;
	}
	cout << endl << endl;
	return scoresAdd;
}

//1  validates each individual score enterd 
double getValidatedScore(double minVal, double maxVal)
{
	double tempScore = -2, validScore = -2;
	cin >> tempScore;
	if(tempScore > 100 || tempScore < 0)
	{
		cout << "Invalid score. Please enter a value between 0 and 100." << endl;
		validScore = -1;
	}
	else
	{
		validScore = tempScore;
	}
	return validScore;
}

//1  read scores into the array with validation. 
void inputScores(double scores[], int& count, int maxSize)
{
	scores[count] = maxSize;
}

//2   display scores array 
void displayScores(double scores[], int count)
{
	cout << "\nScores: " << endl << setprecision(2) << fixed;
	for (int i = 0; i < count + 1; i++)
	{
		cout << scores[i] << " ";
	}
	cout << endl << endl;
}

//3   to compute statistics. 
void computeStats(double scores[], int count, double& total, 
	double& average, double& minVal, double& maxVal)
{
	for (int i = 0; i < count+1; i++)
	{
		total += scores[i];
	}
	average = (total / (count + 1));
	for (int i = 0; i < count+1; i++)
	{
		if (minVal > scores[i])
		{
			minVal = scores[i];
		}
		if (maxVal < scores[i])
		{
			maxVal = scores[i];
		}
	}
}

//3 writes a full report (statistics + all scores) to an output file. 
void writeReportToFile(string fileName, string studentName, double scores[], 
	int count, double total, double average, double minVal, double maxVal)
{
	fstream outfile;
	outfile.open(fileName);
	outfile << "\nStatistics: " << left << setprecision(2) << fixed << endl;
	outfile << setw(10) << "Count: " << count + 1 << endl;
	outfile << setw(10) << "Total: " << total << endl;
	outfile << setw(10) << "Average: " << average << endl;
	outfile << setw(10) << "Min: " << minVal << endl;
	outfile << setw(10) << "Max: " << maxVal << endl<<endl;
	outfile.close();
}

//4 search for a value.  
int linearSearch(double scores[], int count, double target)
{
	int indexFoundAt = -1;
	int targetNotFound = -1;
	for (int currentIndex = 0; currentIndex < count + 1; currentIndex++)
	{
		if(scores[currentIndex] == target)
		{
			indexFoundAt = currentIndex;
		}
	}
	// if target found send index else send -1
	if (!(indexFoundAt == -1))
	{
		return indexFoundAt;
	}
	else
	{
		return targetNotFound;
	}
}

//5  bubble sort array in ascending order
void sortScores(double scores[], int count)
{
	int lastIndex; // last index will cheak that iteration
	for (lastIndex = count; lastIndex > 0; --lastIndex)
	{
		for (int i=0; i<lastIndex; i++)
		{
			if (scores[i]>scores[i + 1])
			{
				//swap elemets
				double temp = scores[i];
				scores[i] = scores[i + 1];
				scores[i + 1] = temp;
			}
		}
	}
}

// displays program footer 
void displayFooter()
{
	cout << "\nProgrammer Name: Jaclyn Haas"<< endl;
	cout << "Course: CMSC140 CRN 20808" << endl;
	cout << "Semester: Fall 2026" << endl;
	cout << "Project: Student Score Array Manager" << endl;
	cout << "DUE DATE: 12/7/2026" << endl;
}