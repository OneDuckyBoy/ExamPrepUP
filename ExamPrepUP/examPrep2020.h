#pragma once

/*
Задача. Да се напише функция на C++, със сигнатура 
int AnalyzeArray(int arr[], int l)
, където l е дължината на масива, която да връща 1, 
ако масивът може да бъде разделен на две части, 
с равни суми на елементите им и 0 – в противен случай. 
Функцията да връща -1, при невалидни входни данни.

Пример:
Вход:

{1,3,0,0,4}
Изход:

1
Вход:

{1,6,1,0,5,199}
Изход:

0

*/

int AnalyzeArray(int arr[], int l) {
	if (l<=0)
	{
		return -1;
	}
	int sum = 0;
	for (size_t i = 0; i < l; i++)
	{
		sum += arr[i];
	}
	int leftSum = 0;
	for (size_t i = 0; i < l; i++)
	{
		leftSum += arr[i];
		if (leftSum==sum-leftSum)
		{
			return 1;
		}
	}
	return 0;
}

/*
Задача 2. 
Да се напише функция на C++ със сигнатура 
char* revandreplace(char *)
, която приема като параметър низ, 
обръща го огледално и заменя буквите 'e' и 'y' (ако ги има)
съответно с '!' и '*'.

Пример:

Вход:

I left you alone
Изход:

!nola uo* tf!l I
*/
int getCharArrSize(char* arr) {
	int size = 0;
	while (arr[size] != '\0') {
		size++;
	}
	return size;
}
char* revandreplace(char* arr) {
	int size = getCharArrSize(arr);
	for (size_t i = 0; i < size/2; i++)
	{
		if (arr[i]=='e')
		{
			arr[i] = '!';
		}
		else if (arr[i]=='y')
		{
			arr[i] = '*';
		}
		if (arr[size-1-i]=='e')
		{
			arr[size - 1 - i] = '!';
		}
		else if (arr[size - 1 - i] == 'y')
		{
			arr[size - 1 - i] = '*';
		}
		int t = arr[i];
		arr[i] = arr[size - 1 - i];
		arr[size - 1 - i] = t;
	}
	return arr;
}



/*
Задача 4. 
Да се напише функция на C++ със сигнатура 
int* countletters(int[], int[], int N)
, която приема като параметри два целочислени масива с еднаква дължина N. 
Функцията да провери дали сумите на елементите с еднакви индекси в двата масива 
съответстват на ASCII кодовете на малка или главна буква от латинската азбука. 
Върнатият резултат да бъде масив, от два елемента, 
на първата позиция на който се намира броя на главните букви от така формираните суми, 
а на втората позиция - броя на малките букви (A-Z => 65-90 и a-z => 97-122 в ASCII).

Пример:

Вход:

{3, 5, 11, 2, 9}, {1, 4, 32, 71, 5}, 5
Изход:

{1,0}
*/
bool isUpperCase(char ch) {
	return ch >= 'A' && ch <= 'Z';
}
bool isLowerCase(char ch) {
	return ch >= 'a' && ch <= 'z';
}
int* countletters(int arr1[], int arr2[], int N) {
	int* arr = new int[2] {0};
	for (size_t i = 0; i < N; i++)
	{
		int sum = arr1[i] + arr2[i];
		if (isUpperCase((char)sum))
		{
			arr[0]++;
		}
		else if (isLowerCase((char)sum)) {
			arr[1]++;
		}
	}

	return arr;

}




bool checkstr(char* arr) {
	int size = getCharArrSize(arr);
	for (size_t i = 0; i < size-1; i++)
	{
		if (isUpperCase(arr[i]))
		{
			if (!isLowerCase(arr[i+1]))
			{
				return false;
			}
		}
		if (!isUpperCase(arr[i]))
		{
			if (isLowerCase(arr[i + 1]))
			{
				return false;
			}
		}
	}

	return true;
}

/*
Задача 6. 
Да се напише функция на C++ със сигнатура 
char* GetWord(char [])
, която проверява колко думи в подадения 
като параметър низ започват със символа 'а'. 
Функцията да върне масив, който съдържа като първи елемент броя на думите, 
които започва с 'а' и като втори елемент - общия брой думи в масива.

Пояснение: 
Дума се нарича всяка последователност от символи, 
която не включва един или повече интервала и/или табулации ('\t') 
или е ограничена от началото и/или края на низа.

Пример:

Вход:

" It took      about      an hour to                  answer all the questions.               "
Изход:

{4, 10}
*/

char* GetWord(char str[]) {
	char specialCh = 'a';
	char* arr = new char[2] {0};
	int size = getCharArrSize(str);
	bool newWordStart = true;
	for (size_t i = 0; i < size; i++)
	{
		if (str[i]==' ')
		{

			continue;
		}
		if (i==0 || str[i-1]==' ')
		{
			//new word
			arr[1]++;
			if (str[i]==specialCh)
			{
				arr[0]++;
			}
		}
	}
	return arr;
}


/*
Задача 7. 
Да се напише функция на C++, със сигнатура 
int AnalyzeNum(long N)
която връща като резултат средната цифра на числото N. 
Средна цифра, наричаме такава, за която броят M, M>0 на останалите цифри в числото, 
които са по-големи или по-малки от нея е еднакъв. Функцията да връща -1, 
ако няма такава цифра.

Примери:

Вход:

314
Изход:

3
*/

int getNumSize(long num) {
	int size = 0;
	while (num>0)
	{
		size++;
		num /= 10;
	}
	return size;
}
int* NumToArr(long num) {
	int size = getNumSize(num);
	int* arr = new int[size] {0};

	for (size_t i = 0; i < size; i++)
	{
		int tempNum = num % 10;
		num /= 10;
		arr[i] = tempNum;
	}
	return arr;
}
int getNumOfNumbersBiggerThanNumInArr(int* arr, int num, int indexToExclude) {
	int count = 0;
	for (size_t i = 0; i < getNumSize(num); i++)
	{
		if (i==indexToExclude)
		{
			continue;
		}
		if (arr[i]>num)
		{
			count++;
		}

	}
	return count;
}
int getNumOfNumbersSmallerThanNumInArr(int* arr, int num, int indexToExclude) {
	int count = 0;
	for (size_t i = 0; i < getNumSize(num); i++)
	{
		if (i == indexToExclude)
		{
			continue;
		}
		if (arr[i] < num)
		{
			count++;
		}

	}
	return count;
}
int AnalyzeNum(long N) {
	int size = getNumSize(N);
	//int* arr = NumToArr(N);

	int* arr = new int[size] {0};
	int num = N;
	for (size_t i = 0; i < size; i++)
	{
		int tempNum = num % 10;
		num /= 10;
		arr[i] = tempNum;
	}
	for (size_t i = 0; i < size; i++)
	{
		int num1 = getNumOfNumbersSmallerThanNumInArr(arr, arr[i], i);
		int num2 = getNumOfNumbersBiggerThanNumInArr(arr, arr[i], i);
		if (num1!=0 && num1== num2)
		{
			return arr[i];
		}
	}

	return -1;
}

