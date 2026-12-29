/*
* Class: CMSC140 CRN 20808
* Instructor:Aygun Huseyin
* Project classwork 8 
* Description: takes input from user and print orgnal order, decresing order, smallest value,  largest value, avrage
* Due Date: 12/14/26
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student.
* Print your Name here: Jaclyn Haas
*/

#include<iostream>
#include<array>

using namespace std;

//funrions declarations
void readNValidate(int [], int);
void displayArray(int [], int);
void selectionSort(int [], int);
int findMax(int [], int);
int findMin(int[], int);
double findAvg(int[], int);

int main()
{
	int array [50]; //declare array
	double array_size;
	int intArraySize; //stores array size as int to validate if whole number was entered
	int validArraySize; //stores array size after validated
	int highest,    //highest score
		lowest;     //lowest score
	double average; //hold av

	//ask user scores want enter
	cout << "How many scores do you want to enter ? ";
	cin >> array_size;
	intArraySize = array_size;
	
	//validate arraySize
	while(array_size > 50||array_size<0 || array_size != intArraySize)
	{	
		cout << "Invalid choice. Choose a whole number from 0 to 50: ";
		cin >> array_size;
		intArraySize = array_size;
	}
	
	validArraySize = array_size;

	//read and validate scores
	readNValidate(array, validArraySize);

	cout << "Original order scores are: ";
	displayArray(array,validArraySize);

	//orgonise scores
	selectionSort(array,validArraySize);

	cout << "\n\nScores ordered high to low: ";
	displayArray(array, validArraySize);

	cout << "\n\nHighest score: ";
	highest = findMax(array, validArraySize);
	cout << highest;

	cout << "\n\nLowest score: ";
	lowest = findMin(array, validArraySize);
	cout << lowest;
	
	cout << "\n\nAverage of scores: ";
	average = findAvg(array,validArraySize);
	cout << average<<endl;
	
	return 0;
}


//funtion defeniton
//------------------

//validates content user input 
void readNValidate(int array[], int size)
{
	double score;//stores user choice
	int intScore; // stores score as a int to use to validate if whole number was entered
	int validScore;// stores score after validated
	for (int i = 0; i < size; i++)
	{
		cout << "Enter score #" << i+1 << ": ";
		cin >> score;// stores unvalidated score
		intScore = score;

		//validates score
		while (score < 0||score != intScore)
		{
			cout << "Invalid input! Please chose a whole number grater than or equal to 0";
			cout << "\nEnter score #" << i+1 << ": ";
			cin >> score;
			intScore = score;
		}

		validScore = score;
		array[i] = validScore;
	}

}


//prints contents of array
void displayArray(int array[], int size)
{
	for(int index=0; index<size; index++)
		cout<<array[index]<<" ";
}

//orders array decending order(high-low) using selection sort
void selectionSort(int array[], int size)
{
	int largest=0; //stores largest value
	int largestIndex=0;//store index of largest value
	for(int start=0; start<size;start++)
	{
		int temp = 0;
		largest = array[start];
		for (int i = start; i < size; i++)
		{
			if (array[i] > largest)
			{
				largest = array[i];
				largestIndex = i;
			}
		}
		//wright the swap
		
		//swap is here becus swap funtion was havvin erros
		temp = array[largestIndex];
		array[largestIndex] = array[start];
		array[start] = temp;
	}

}

//finds highest value and returns it
int findMax(int array[], int size)
{
	int highestVal = array[0];
	for(int i = 1; i < size; i++)
	{
		if(array[i] > highestVal)
		{
			highestVal = array[i];
		}
	}

	return highestVal;
}

//find and returns lowest value
int findMin(int array[], int size)
{
	int lowestVal = array[0];
	for (int i = 1; i < size; i++)
	{
		if (array[i] < lowestVal)
		{
			lowestVal = array[i];
		}
	}

	return lowestVal;
}

//calculate and return avrage
double findAvg(int array[], int size)
{
	double av=0;
	for(int i = 0; i < size; i++)
	{
		av += array[i];
	}
	av = (av / size);
	return av;
}