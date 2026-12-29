/**
* Programmer: Jaclyn Haas
* Course: CMSC140 CRN 20808
* Semester: Fall 2026
* Project: Field-Based Report Generator
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student.
*/

#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;


//global constants
const string EQUAL_HEADER = "====================================";

void displayHeader(); 
bool openInputFile(ifstream& inFile, string fileName);
bool openOutputFile(ofstream& outFile, string fileName);
bool readStudent(ifstream& inFile, string& name, int& credits, double& costPerCredit,double& grade);
void computeStudentInfo(int credits, double costPerCredit, double grade, char& letter,string& standing, double& totalDue);
void writeStudentReport(string name, int credits, double costPerCredit, double grade,char letter, string standing, double totalDue, ostream& out);
void writeSummary(int validCount, double totalGrades, double minGrade, double maxGrade, ostream& out);
void displayFooter();


int main()
{
	//local vars 
	ifstream infile;
	ofstream outfile;
	string inFileName = "mn", outFileName = "no"; // store in+outfile names
	int validStudents = 0; // will track how many students
	bool outFileOpen = true;
	displayHeader();

	//askes gets file names
	cout << "Enter input file name: ";
	cin >> inFileName;
	cout << "Enter output file name: ";
	cin >> outFileName;

	if (!(openInputFile(infile, inFileName)))
	{
		cout << "ERROR: could not open input file \"" << inFileName << "\"" << endl;
		cout << "Program terminated Due to input file error." << endl;
		displayFooter();
		return 0;
	}

	if (!(openOutputFile(outfile, outFileName)))
	{
		cout << "ERROR: could not open output file \"" << outFileName << "\"" << endl;
		cout << "Program terminated Due to output file error." << endl;
		displayFooter();
		return 0;
	}

	//local vars used after this part code
	// comment on side is var coraspond to in funtions
	string studentName = "m", // 
		comment = "Failure"; //
	double costPrCred = 1.00,//costPerCredit
		numGrade = 0.00,//grade
		totalPay = 1.00;//totalDue
	char letterGrade = 'S'; //letter
	int creditsTook = 0; //credits
	//calculation funtionvars
	double gradeAv = 0.00,//avrage
		smallestGrade = 101,//smallest
		biggestGrade = -1,//biggest
		allGradeAdd/*total*/ = 0;// has all grades added    !not avrsge!

	cout << endl << endl;

	

	while (readStudent(infile, studentName, creditsTook, costPrCred, numGrade))
	{
		validStudents++;
		allGradeAdd += numGrade;
		if (numGrade < smallestGrade)
		{
			smallestGrade = numGrade;
		}
		if (numGrade > biggestGrade)
		{
			biggestGrade = numGrade;
		}

		computeStudentInfo(creditsTook, costPrCred, numGrade, letterGrade, comment, totalPay);
		writeStudentReport(studentName, creditsTook, costPrCred, numGrade, letterGrade, comment, totalPay, outfile);
	}

	infile.close();

	//calculate avrage grade
	gradeAv = (allGradeAdd / validStudents);

	writeSummary(validStudents, gradeAv, smallestGrade, biggestGrade, outfile);
	//close output file
	outfile.close();


	displayFooter();
	return 0;
}

//--------------------------
//defeniton of all funtions

//displays program header to console
void displayHeader()
{
	cout << EQUAL_HEADER << endl;
	cout << "MC File-Based Student Report Generator" << endl;
	cout << EQUAL_HEADER << endl<<endl;
}

//opens input file and returns true if successful
bool openInputFile(ifstream& inFile, string fileName)
{
	inFile;
	inFile.open(fileName);
	return inFile.is_open();
}

//opens output file and returns true if successful
bool openOutputFile(ofstream& outFile, string fileName)
{
	outFile;
	outFile.open(fileName);
	return outFile.is_open();
}

//reads student name, credita. sost per credit, numeric grade, fron input file
bool readStudent(ifstream& inFile, string& name, int& credits, double& costPerCredit, double& grade)
{
	inFile >> name;
	inFile >> credits;
	inFile >> costPerCredit;
	inFile >> grade;
	return inFile.good();
}

//cal
void computeStudentInfo(int credits, double costPerCredit, double grade, char& letter, string& standing, double& totalDue)
{
	totalDue = (credits * costPerCredit) + 75.00;
	if(grade >= 90)
	{
		letter = 'A';
		standing = "Good Standing";
	}
	else if (grade <= 89 && grade >= 80)
	{
		letter = 'B';
		standing = "Good Standing";
	}
	else if (grade <= 79 && grade >= 70)
	{
		letter = 'C';
		standing = "OK Standing";

	}
	else if (grade <= 69 && grade >= 60)
	{
		letter = 'D';
		standing = "See Advisor";
	}
	else if (grade <= 59)
	{
		letter = 'F';
		standing = "See Advisor";
	}
		


}

//wrihts all valid student report to console and output file
void writeStudentReport(string name, int credits, double costPerCredit, double grade, char letter, string standing, double totalDue, ostream& out)
{	
	//prints to console
	cout << "Student Name: " << name << endl;
	cout << "Credits: " << credits << endl;
	cout << "Cost/Credit: " << costPerCredit << endl;
	cout << "Grade: " << grade << " (" << letter << ")" << endl;
	cout << "Standing: " << standing << endl;
	cout << "Total Due: " << totalDue << endl;
	cout <<"------------------------------------"<<endl<<endl;
	
	//print to output file
	out << "Student Name: " << name << endl;
	out << "Credits: " << credits << endl;
	out << "Cost/Credit: " << costPerCredit << endl;
	out << "Grade: " << grade << " (" << letter << ")" << endl;
	out << "Standing: " << standing << endl;
	out << "Total Due: " << totalDue << endl;
	out << "------------------------------------" << endl << endl;
}

//displays summary report to console and output file
void writeSummary(int validCount, double totalGrades, double minGrade, double maxGrade, ostream& out)
{
	// print to console
	cout << "======== Summary Report ========" << endl;
	cout << "Valid Students: " << validCount << endl;
	cout << setprecision(2) << fixed;
	cout << "Average Grade: " << totalGrades << endl;
	cout << "Min Grade: " << minGrade << endl;
	cout << "Max Grade: " << maxGrade << endl;
	cout << EQUAL_HEADER << endl<<endl;

	//print to output file
	out  << "======== Summary Report ========" << endl;
	out << "Valid Students: " << validCount << endl;
	out << setprecision(2) << fixed;
	out << "Average Grade: " << totalGrades << endl;
	out << "Min Grade: " << minGrade << endl;
	out << "Max Grade: " << maxGrade << endl;
	out << EQUAL_HEADER << endl << endl;

	//print to console
	cout << "Reports also written to: report.txt" << endl;
}

//displays program footer to console
void displayFooter()
{
	cout << "\nProgrammer Name : Jaclyn Haas" << endl;
	cout << "Course : CMSC140 CRN 20808" << endl;
	cout << "Semester : Fall 2026" << endl;
	cout << "Project : File-Based Report" << endl;
	cout << "Due Date : 11/16/2026" << endl<<endl;
}
