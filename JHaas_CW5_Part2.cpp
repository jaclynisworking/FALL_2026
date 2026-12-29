/*
 * Class: CMSC140 CRN 20808
 * Instructor: huseyn aygun
 * classwork 5 part 2
 * Description: stores varius valuse given by usser to file and use file to display to console
 * Due Date:11/2/2026
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here:jaclyn haas
*/
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
	//declare and initialize vars
	fstream file;
	file.open("C:\\Users\\jacly\\OneDrive\\Documents\\List.txt");
	int zip=0;
	string name="", phone="", address="", city="", state="";


	//promp usser save info var save var to file
	cout << "Enter your name: ";
	getline(cin,name);
	file << name << endl;

	cout << "Enter your phone number: ";
	getline(cin,phone);
	file << phone << endl;

	cout << "Enter your street address: ";
	getline(cin, address);
	file << address << endl;

	cout << "Enter your city: ";
	cin >> city;
	file << city << endl;

	cout << "Enter your state: ";
	cin >> state;
	file << state << endl;

	cout << "Enter your zip code: ";
	cin.ignore();
	cin >> zip;
	file << zip << endl;
	
	file.close();

	//info from file read to vars
	file.open("C:\\Users\\jacly\\OneDrive\\Documents\\List.txt");
	getline(file, name);
	getline(file, phone);
	getline(file, address);
	file >> city;
	file >> state;
	file >> zip;
	file.close();


	// info from vars printed to counsel
	cout << "\nThis is your information:" << endl << endl;

	cout<<"Name: " << name << endl;
	cout << "Phone Number: " << phone << endl;
	cout << "Address: " << address << endl;
	cout << "         " << city << ", " << state << ", " << zip << endl;

	return 0;
}