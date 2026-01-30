#pragma once


/*
Задача 1. 
Да се напише функция на C++, 
int analyzeArray(const char*)
, която връща като резултат най-голямата цифра от десетичната бройна система, 
която не се среща в подадения като параметър символен низ. 
Ако в низа се срещат всички цифри, функцията да връща -1.
*/

int charToInt(char ch) {
	return ch - '0';
}
int analyzeArray(const char* arr) {
	bool hist[10] = { 0 };
	int index = 0;
	while (arr[index]!='\0')
	{
		int num = charToInt(arr[index]);
		hist[num]=true;
		index++;
	}
	
	for (int i = 0; i < 10; i++)
	{
		if (hist[i]==false)
		{
			return i;
		}
	}

	return -1;

}



/*
Задача 2. 
Да се напише функция на C++, 
long findSeq(const char* arr, char S)
, която връща като резултат дължината 
на най-дългата редица от последователни еднакви символи S в arr.
*/

long findSeq(const char* arr, char S) {
	long longestSequence = 0;
	long currLongestSequence = 0;
	int index = 0;
	while (arr[index]!='\0')
	{
		if (arr[index]==S)
		{
			currLongestSequence++;
		}
		else {
			if (currLongestSequence>longestSequence)
			{
				longestSequence = currLongestSequence;
			}
			currLongestSequence = 0;

		}
		index++;
	}
	if (currLongestSequence > longestSequence)
	{
		longestSequence = currLongestSequence;
		currLongestSequence = 0;
	}
	return longestSequence;
}


/*
Задача 3. 
Да се напише функция на C++, 
bool analyzeArr(const char*)
, която връща като резултат дали в за всяка главна буква от латинската азбука, 
която се съдържа в подадения като параметър низ, в него може да се намери и съответната ѝ малка буква.
*/

bool containsChar(const char* arr, char ch) {
	int ind = 0;
	while (arr[ind]!='\0')
	{

		if (arr[ind]==ch)
		{
			return true;
		}

		ind++;
	}
	return false;
}
bool IsUpperCase(char ch) {
	return ch >= 'A' && ch <= 'Z';
}
char GetLowerCase(char ch) {
	return ch + ('a' - 'A');
}
bool analyzeArr(const char* arr) {
	bool valid = true;
	int ind = 0;
	while (arr[ind] != '\0') {
		if (IsUpperCase(arr[ind]))
		{
			valid = containsChar(arr,GetLowerCase(arr[ind]));
			if (!valid)
			{
				return false;
			}
		}

		ind++;
	}
	return valid;
}



