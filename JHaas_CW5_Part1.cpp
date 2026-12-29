/*
 * Class: CMSC140 CRN 20808
 * Instructor:Huseyin Aygun
 * classwork 5 part 1
 * Description: program uses loops to print * in difrent patterns
 * Due Date:11/2/2026
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here: jaclyn haas
*/

#include  <iostream>

using namespace std;

int main()
{
	int printed = 0; // use to track how many times allready printed *
	int printedRow;//how many rows allready printed
	int inRow;// how many * in that row


	// part (i)
	cout << "(i)" << endl;
	while (printed<10)
	{
		cout << "*";
		printed+=1 ;
	}
	cout << endl << endl;

	//part (ii)
	printed = 0;
	cout << "(ii)" << endl;
	do
	{
		cout << "*";
		printed += 1;
	} while (printed<20);
	cout << endl<<endl;

	//part (iii)
	cout << "(iii)"<<endl;
	//display * first line and last line 10* 
	for (printedRow=0, inRow = 1;printedRow < 10; printedRow++)
	{
		for (printed = 0; printed < inRow;printed++)
		{
			cout << "*";
		}
		inRow += 1;//becuse each new row has onemore then last row
		cout << endl;//so dosnt all print same line
	}
	cout << endl<<endl;

	//part (iv)
	cout << "(iv)" << endl;
	// display * first line and last line 20* 
	 for (printedRow=0,inRow=1;printedRow < 20; printedRow++)
	{
		for (printed = 0; printed < inRow;printed++)
		{
			cout << "*";
		}
		inRow += 1;
		cout << endl;
	}
	cout << endl<<endl;

	//part (v)
	cout << "(v)" << endl;
	//10* first line 1* last line 
	for (printedRow=0,inRow=10;printedRow < 10; printedRow++)
	{
		for (printed = 0; printed < inRow;printed++)
		{
			cout << "*";
		}
		inRow -= 1;
		cout << endl;
	}
	cout << endl<<endl;

	//part (vi)
	cout << "(v)" << endl;
	for (printedRow = 0, inRow = 20; printedRow < 20; printedRow++)
	{
		for (printed = 0; printed < inRow; printed++)
		{
			cout << "*";
		}
		inRow -= 1;
		cout << endl;
	}
	cout << endl << endl;

	return 0;
}