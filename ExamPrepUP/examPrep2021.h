#pragma once

/*
Задача 1. Да се напише функция на C++, със сигнатура 
long newNum (long num)
, която за дадено число num, 
връща число, 
което е образувано само от четните цифри на num.

Пример:
123456789 → 2468
5783932 → 82


*/

long newNum(long num) {
	int num1 = 0;
	while (num > 0) {
		int temp = num % 10;
		num /= 10;
		if (temp%=2)
		{
			num1 = num1 * 10 + temp;
		}
	}
	return num1;
}

/*
Задача. Да се напише функция на C++, със сигнатура 
int * convertNum (long num, int k, int m)
, която за дадено число num връща масив, 
който съдържа цифрите на num, 
като са разменени цифрите на позиции k и m. 
Започваме да броим от едно, от ляво на дясно.

Пример:
(k = 3, m = 5) 123456789 → { 1, 2, 5, 4, 3, 6, 7, 8, 9 }
(k = 4, m = 1) 437263 → { 2, 3, 7, 4, 6, 3 }
*/

int getNumLen(long num) {
	int size = 0;
	while (num >= 0) {
		num /= 10;
		size++;
	}
	return size;

}
int* convertNum(long num, int k, int m) {
	int size = getNumLen(num);
	int* arr = new int[size];
	for (int i = 0; i < size; i++)
	{
		arr[i] = num % 10;
		num /= 10;
	}
	int t = arr[k];
	arr[k] = arr[m];
	arr[m] = t;
	return arr;
}

/*
Задача 3. 
Да се напише функция на C++, със сигнатура 
int * newArr(int * arr, int len)
, която приема масив arr1 с дължина len и връща нов масив, 
който съдържа само четните числа от първия, 
всяко едно увеличено със средната стойност на елементите от първия. 
Подаденият масив остава непроменен.

Пример:
{ 1, 2, 3, 4, 5, 6, 7, 8 } → { 6, 8, 10, 12 }


*/

int* newArr(int* arr, int len) {
	int* arr1 = new int[len];
	int counter = 0;
	int avg = 0;
	for (size_t i = 0; i < len; i++)
	{
		if (arr[i]%2==0)
		{
			arr1[counter++] = arr[i];
		}
		avg += arr[i];
	}
	avg /= len;
	for (size_t i = 0; i < counter; i++)
	{
		arr1[i] += avg;
	}
	return arr1;
}

/*
Задача 4. 
Да се напише функция на C++, със сигнатура 
int * mergeArr (int * arr1, int * arr2, int len)
, която за два подадени масива arr1 и arr2, с дължина len, 
връща друг масив, в който на всяка позиция се съдържа индексът 
на първото по-голямо число срещнато в масива arr2, за всяко число от arr1. 
Ако няма по-голямо число, връща -1 на съответната позиция.

Пример:
arr1 = { 1, 11, 3, 99, 5 }, arr2 = { 4, 2, 23, 0, 7 } → { 0, 2, 0, -1, 2 }
arr1 = { 22, 5, 17, 8, 90, 7, 12 }, arr2 = { 6, 9, 18, 7, 1, 2, 3 } → { -1, 0, 2, 1, -1, 1, 2 }
*/
int findBiggerNumInArrayIndex(int num, int arr[], int size) {
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i]>num)
		{
			return i;
		}
	}
	return -1;
}
int* mergeArr(int* arr1, int* arr2, int len) {
	int* arr = new int[len];
	for (size_t i = 0; i < len; i++)
	{
		arr[i] = findBiggerNumInArrayIndex(arr1[i], arr2, len);
	}

	return arr;
}


/*
Задача 5. 
Да се напише функция на C++, със сигнатура 
int ** splitArr(int * arr, int M)
, която приема като параметър целочислен масив arr с дължина M 
и връща двумерен масив с размерност M x 2 (M реда и 2 колони), 
в който първият елемент от всеки ред i е равен на i-тия елемент от arr1, 
а вторият елемент - на цялата част на средната стойност на елементите в arr.

Пример:
{ 1, 7, 4, 11, 23, 15, 12, 21 } → { {1, 11}, {7, 11}, {4, 11}, {11, 11}, {23, 11}, {15, 11}, {12, 11}, {21, 11} }


*/

int** splitArr(int* arr, int M) {




	int** matrix = new int* [M];
	int avg = 0;
	for (int i = 0; i < M; ++i) {
		avg = arr[i];


	}
	avg /= M;

	for (int i = 0; i < M; ++i) {


		matrix[i] = new int[2] {arr[i], avg};
	}
	return matrix;


}

/*
Задача 6. 
Да се напише функция на C++, със сигнатура 
int * revArr (int * arr, int len, int k)
, която за даден масив arr с дължина len връща нов масив, 
който съдържа: елементите на arr от k-тия елемент до края обърнати обратно 
и след това останалите елементи от arr.

Пример:
(k = 3) { 1, 2, 3, 4, 5, 6, 7, 8 } → { 8, 7, 6, 5, 4, 3, 1, 2 }
*/
int* revArr(int* arr, int len, int k) {
	int* arr1 = new int[len];
	int counter = 0;

	for (size_t i = k-1; i < len; i++)
	{
		arr1[len - 1 - i] = arr[i];
		counter++;
	}
	for (size_t i = 0; i < k; i++)
	{
		arr1[counter++] = arr[i];
	}

	return arr1;
}


/*
Задача 7. 
Да се напише функция на C++, със сигнатура 
char * getWord (char* str, int k)
, която за даден низ str връща k-та дума в него, 
като обръща регистъра на буквите в нея (т.е. главните букви на малки и обратно). 
Ако няма такава дума (k е по-голямо от броя на думи в низа) да връща "Wrong number!".

Пояснение: Дума се нарича всяка последователност от символи, 
която не включва един или повече интервала и/или табулации ('\t') 
или е ограничена от началото и/или края на низа.

Пример:
(k=4) this is a teSt string → TEsT (k=1) a → A (k=5) s → Wrong number!
*/
int getStrSize(char* arr) {
	int size = 0;
	while (arr[size]!='\0')
	{
		size++;
	}
	return size;
}
char changeChar(char ch) {
	if (ch>='A'&&ch<='Z')
	{
		return ch + ('a' - 'A');
	}
	else if (ch>='a'&&ch<='z')
	{
		return ch - ('a' - 'A');
	}
	return ch;
}
char* getWord(char* str, int k) {
	int i = 0;
	int WordCounter = 0;
	int size = getStrSize(str);
	char* tempWord = new char[size];
	int wordSize = 0;
	while (str[i] != '\0') {
		char currChar = changeChar(str[i]);
		
		if (currChar ==' '|| currChar == '\t')
		{
			tempWord[wordSize] = '\0';

			WordCounter++;
			if (k<WordCounter)
			{
				char* WrongNumText = new char[100] { "Wrong number!"};
				return  WrongNumText;
			}
			if (WordCounter==k)
			{
				return tempWord;
			}
			wordSize = 0;

			i++;
			continue;
		}
		tempWord[wordSize++] = currChar;


		i++;
	}
	char* WrongNumText = new char[100] { "Wrong number!"};
	return  WrongNumText;
}


/*
Задача 8. 
Да се напише функция на C++, със сигнатура 
int maxWord (char * str)
, която намира най-голямата дума в подадения низ str 
и връща като резултат дължината ѝ умножена по броя на малките букви, които съдържа.

Пояснение: 
Дума се нарича всяка последователност от символи, 
която не включва един или повече интервала и/или табулации ('\t') 
или е ограничена от началото и/или края на низа.

Пример:
This is a string (string → 6 символа * 6 малки) → 36
This is aNothEr string (aNothEr → 7 символа * 5 малки) → 35
*/
void clearWord(char* arr, int size) {
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = '\0';
	}
}
bool isLowerCase(char ch) {
	return (ch >= 'a' && ch <= 'z');
}
int maxWord(char* str) {
	int i = 0;
	int size = getStrSize(str);
	char* tempWord = new char[size] {'\0'};
	int wordSize = 0;
	int maxScore = 0;
	int maxLen = 0;
	while (str[i]!='\0')
	{

		if (str[i]==' '||str[i]=='\t')
		{
			tempWord[wordSize] = '\0';
			int tempScore = 0;
			int lowerCaseCount = 0;
			for (size_t j = 0; j < wordSize; j++)
			{
				if (isLowerCase(tempWord[j]))
				{
					lowerCaseCount++;
				}
			}
			tempScore = lowerCaseCount * wordSize;
			if (tempScore>maxScore&&maxLen<wordSize)
			{
				maxScore = tempScore;
				maxLen = wordSize;
			}
			tempScore = 0;
			clearWord(tempWord, size);
			wordSize = 0;
		}
		else {
			tempWord[wordSize++] = str[i];
			if (str[i+1]=='\0')
			{
				int tempScore = 0;
				int lowerCaseCount = 0;
				for (size_t j = 0; j < wordSize; j++)
				{
					if (isLowerCase(tempWord[j]))
					{
						lowerCaseCount++;
					}
				}
				tempScore = lowerCaseCount * wordSize;
				if (tempScore > maxScore && maxLen < wordSize)
				{
					maxScore = tempScore;
				}
			}
		}

		i++;
	}
	return maxScore;
}


/*
Задача 9. 
Да се напише функция на C++, със сигнатура 
char * changeWord (char * str, char k)
, която приема като параметри символен низ str и буква от латинската азбука k (A-Z, a-z). 
Функцията да заменя всички букви на думите, 
които започват с k, със звезда (*). Ако думата съдържа символа, представен чрез k, 
но той не се намира в началото ѝ, тя остава непроменена.

Пояснение: 
Дума се нарича всяка последователност от символи, 
която не включва един или повече интервала и/или табулации ('\t') 
или е ограничена от началото и/или края на низа.

Пример:
(k = 't') This is a test string → This is a **** string
*/

char* changeWord(char* str, char k) {
	int i = 0;
	bool censored = false;
	while (str[i] != '\0') {
		if (str[i]==' '||str[i]=='\t')
		{
			if (str[i+1]==k)
			{
				censored = true;
			}
			else
			{
				censored = false;
			}
			i++;

			continue;
		}
		if (censored)
		{
			str[i] = '*';
		}
		i++;
	}
	return str;
}
