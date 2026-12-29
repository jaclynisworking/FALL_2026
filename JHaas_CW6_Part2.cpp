/*
* Class: CMSC140 CRN 2808
* Instructor:Husein Aygun
*classwork 6 Part 2
* Description : digital vending machine inpit choise amount and will show price with tax
* Due Date : 11/16/2026
*I pledge that I have completed the programming assignment independently.
I have not copied the code from a student or any source.
I have not given my code to any student.
Print your Name here :jaclyn haas
*/

#include <iostream>
#include <iomanip>
#include <cstdlib>

using namespace std;

// function prototypes
void showMenu();
int getChoice();
double getPrice(int price);
double takePurchase(double itemPrice);
double takePayment();
void displayInfo(double purcahse, double payment);

// main function
int main()
{
	showMenu();
	
	int choice = getChoice();
	double itemPrice = getPrice(choice);
	double price = takePurchase(itemPrice);
	double amountPaid = takePayment();
	
	displayInfo(price, amountPaid);

	return 0;
}

// funtion definitions

// displays the menu of items
void showMenu()
{
	cout << "**** Vending Machine ****"<<endl;
	cout << "1. Coke  $1.25" << endl;
	cout << "2. Pepsi  $ 1.00" << endl;
	cout << "3. Water  $2.00" << endl;
	cout << "4. Coffee  $1.50" << endl;
	cout << "5. Exit Menu" << endl<<endl;
}


//gets choice from user
int getChoice()
{
	int choice;
	cout << "Enter your Choice: ";
	cin >> choice;
	return choice;
}

//
double getPrice(int price)
{
	double itemprice=0;
	switch (price)
	{
		case 1://coke
			itemprice = 1.25;
			break;

		case 2://pepsi
			itemprice = 1.00;
			break;

		case 3://water
			itemprice = 2.00;
			break;

		case 4://cofee
			itemprice = 1.50;
			break;

		case 5://exit
			exit(0);
			break;
	}

	return itemprice;
}

//asks usser for quantity of items want and returns total price
double takePurchase(double itemPrice)
{
	int amount;
	cout << "How many do you want? " << endl;
	cin >> amount ;
	return itemPrice* amount;
}

//asks usser how much they are paying and returns the amount
double takePayment()
{
	cout << "How much is your payment? " << endl;
	double payment;
	cin >> payment;
	return payment;
}

//
void displayInfo(double purcahse, double payment)
{
	//declare vars
	double totalPurches=0,
		   change=0,
		   calculatedTax=0;

	//calculate
	change = payment - totalPurches;//like coins
	calculatedTax = purcahse * 0.06;
	totalPurches = purcahse + calculatedTax;
	change = payment - totalPurches;


	//display info to screen
	cout << setprecision(2) << fixed;
	cout << "\nTax Amount : $"<< calculatedTax << endl << endl;

	cout << "Total Purchase : $" << totalPurches << endl << endl;

	cout << "change : $" << change;
}