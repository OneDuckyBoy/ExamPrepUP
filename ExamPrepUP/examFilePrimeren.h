#pragma once
/*
Задача 1. 
Да се напише функция на C++, 
която приема като параметър два едномерни 
сортирани целочислени масива с елементи от 
тип int и връща като резултат трети масив 
(който съдържа всички елементи на двата масива и само тях), 
който също е сортиран.

Забележка: 
да не се използват библиотечни функции за сортиране на масиви. 
Предполага се, че входните масиви са сортирани преди да се извика 
написаната функция.
*/
//10,4,2,4,23,5

void insertSort(int arr[], int size) {
	for (int i = 0; i < size; i++)
	{
		int smallestIndex = i;

		for (int j = i+1; j < size; j++)
		{
			if (arr[smallestIndex]>arr[j])
			{
				smallestIndex = j;
			}
		}

		int t = arr[smallestIndex];
		arr[smallestIndex] = arr[i];
		arr[i] = t;

	}
}
void mergeSortedArrays() {
	int arr1[] = { 1,3,5,7,9 };
	int arr2[] = { 2,4,6,8,10 };
	int arr1Index = 0;
	int arr2Index = 0;
	int size = 5;
	int arr[10] = { 0 };
	for (int i = 0; i < size; i++)
	{
		arr[i] = arr1[i];
	}
	for (int i = 0; i < size; i++)
	{
		arr[i + 5] = arr2[i];
	}
	insertSort(arr, size * 2);

	for (int i = 0; i < size*2; i++)
	{
		std::cout << arr[i] << " ";
	}

	/*for (int i = 0; i < size*2; i++)
	{
		int num = 0;
		if (arr1[arr1Index]>arr2[arr2Index])
		{
			
			arr[i] = arr2[arr2Index++];
		}
		else
		{
			arr[i] = arr1[arr1Index++];
		}
		std::cout << arr[i] << " ";
	}*/



}

/*
Задача 2. 
Да се напише функция на C++, 
която приема като параметри две отсечки в декартовата координатна система. 
За представянето на отсечка, използвайте създадена от вас структура (struct, запис). 
Функцията да върне дължината на общата им част, ако отсечките лежат на права, 
успоредна на една от координатните оси или -1 в противен случай.
*/
struct Point {
	int x;
	int y;
};
struct Line
{
	Point a;
	Point b;
};
int linesAreOnSameAxis(Line l1, Line l2) {
	if (l1.a.x==l1.b.x==l2.a.x==l2.b.x)
	{
		return 1;
	}
	if (l1.a.y == l1.b.y == l2.a.y == l2.b.y)
	{
		return 2;
	}
	return 0;
}
int Zad2(Line l1, Line l2) {
	int valid= linesAreOnSameAxis(l1,l2);
	if (valid==0)
	{
		return -1;
	}
	if (valid == 2)
	{
		int minFirstPoint = l1.a.x > l2.a.x ? l1.a.x : l2.a.x;
		int minSecondPoint = l1.b.x < l2.b.x ? l1.b.x : l2.b.x;
		return (minSecondPoint - minFirstPoint)<0? -(minSecondPoint - minFirstPoint): (minSecondPoint - minFirstPoint);

	}
	if (valid == 1)
	{
		int minFirstPoint = l1.a.y < l2.a.y ? l1.a.y : l2.a.y;
		int minSecondPoint = l1.b.y > l2.b.y ? l1.b.y : l2.b.y;
		return (minSecondPoint - minFirstPoint)<0? (minSecondPoint - minFirstPoint): -(minSecondPoint - minFirstPoint);

	}
}

/*
Задача 2. 
Да се напише функция на С++, 
която отпечатва в конзолата запълнен правоъгълник 
с размерност nxm, където n, m и символът за отпечатване 
на правоъгълника се предават като параметри на функцията. 
Правоъгълникът да е центриран 
(приема се, че конзолата има 25 реда и 80 символа на ред).
*/
const int W = 25;
const int L = 80;
void drawRectangle(int n, int m) {
	char matrix[W][L] = { };
	int WPadding = (W-n)/2;
	int LPadding = (L-m)/2;
	for (int i = WPadding; i < n+ WPadding; i++)
	{
		for (int j = LPadding; j < m+ LPadding; j++)
		{
			matrix[i][j] = '*';
		}
	}

	for (int i = 0; i < 25; i++)
	{
		for (int j = 0; j < 80; j++)
		{
			std::cout << matrix[i][j] << " ";
		}
		std::cout << std::endl;
	}
}



/*
Задача 4. 
Да се напише функция на С++, 
която приема като параметри 
цяло число n и двумерна числова квадратна матрица с размери nxn 
и връща като резултат сумата на елементите над главния ѝ диагонал.
*/

int sumOfTopDiag(int n, int matr[100][100]) {
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (j<=i)
			{
				continue;
			}
			sum += matr[i][j];
		}
	}
	return sum;
}


/*
Задача 5. 
Да се напише функция на С++, 
която приема като параметри параметри цяло число n 
и двумерна числова квадратна матрица А с размери nxn 
и връща като резултат транспонираната матрица на А.
*/

void transpon(int n, int A[100][100]) {
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i>j)
			{
				continue;
			}
			int temp = A[i][j];
			A[i][j] = A[j][i];
			A[j][i] = temp;

		}
	}

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			std::cout << A[i][j] << "  ";
		}
		std::cout << std::endl;
	}
}



/*
Zad 6
*/
double ExecuteFormula(double xk, double a) {
	return (xk + a / xk) / 2;
}
double absValue(double val) {
	return val > 0 ? val : -val;
}
bool metEps(double xk1, double xk, double eps) {
	return absValue(xk1 - xk) < eps;
}
double sqrt_a(double a, double eps) {
	double prevX = a;

	double currX = ExecuteFormula(prevX, a);
	for (int i = 0; i < (int)a+2; i++)
	{
		prevX = currX;
		currX = ExecuteFormula(currX, a);
		if (metEps(currX, prevX, eps))
		{
			return currX;
		}
	}
	return currX;

}


/*
Задача 7. 
Да се напише функция на С++, 
със сигнатура 
void Revert(char[])
, която преобразува подадения като параметър 
символен низ, като 
замества всички малки букви от латинската азбука с главни и обратно. 
Да не се използва вградената библиотека string.
*/

char invertLetterCase(char ch) {
	if (ch>='A'&&ch<='Z')
	{
		return ch+('a'-'A');
	}
	else {
		return ch - ('a' - 'A');
	}
}
void Revert(char arr[]) {
	int index = 0;
	while (arr[index] != '\0') {
		arr[index] = invertLetterCase(arr[index]);
		index++;
	}

}


/*
Задача 8. 
Да се напише функция на С++, 
със сигнатура 
bool CheckDate(char[])
, която да проверява дали входния параметър 
е коректна дата във формат DD.MM. 
Да не се използва вградената библиотека string.
*/
int getArrSize(char arr[]) {
	int size = 0;
	while (arr[size] != '\0') {
		size++;
	}
	return size;
}
int convertCharNumToInt(char ch) {
	// '1'
	return ch - '0';
}
bool CheckDate(char arr[]) {
	int size = getArrSize(arr);
	
	if (size!=5)
	{
		return false;
	}
	//DD.MM
	int month = convertCharNumToInt(arr[3]) * 10 + convertCharNumToInt(arr[4]);
	if (month<1||month>12)
	{
		return false;
	}
	int maxDays = 0;
	switch (month)
	{
	case 2:
		maxDays = 28;
		break;
	case 1:
	case 3:
	case 5:
	case 7:
	case 8:
	case 10:
	case 12:
		maxDays = 31;
		break;

	default:
		maxDays = 30;
		break;
	}
	int days = convertCharNumToInt(arr[0]) * 10 + convertCharNumToInt(arr[1]);
	if (days<1||days>maxDays)
	{
		return false;
	}
	return true;
}



/*
Задача 9. 
Да се напише функция на C++, 
със сигнатура 
int DigitPos(long num, int k)
, която връща като резултат k-тата цифра на числото num или -1, 
ако такава не съществува. 
Брои се от ляво на дясно и се започва от 1.
*/

int getNumLen(long num) {
	int len = 0;
	while (num != 0)
	{
		num /= 10;
		len++;
	}
	return len;
}
int* convertNumToArr(long num, int size) {
	int* arr = new int[size];
	for (int i = 0;i < size;i++)
	{
		arr[size - 1 - i] = num % 10;
		num /= 10;
	}

	return arr;
}

int DigitPos(long num, int k) {
	int size = getNumLen(num);
	int* arr = convertNumToArr(num, size);
	if (k>size)
	{
		return -1;
	}

	

	int res = arr[k-1];
	delete[] arr;
	return res;
}

/*
Задача 10. 
Да се напише функция на C++, 
със сигнатура 
bool doExist(char* symbols, char* word)
, която проверява дали думата word, 
се среща в символният низ symbols. 
Да не се използва вградената библиотека string.
*/

int getArraySize(const char* arr) {
	int size = 0;
	char tempChar = arr[size];

	while (arr[size] != '\0')
	{
		size++;
	}
	return size;
}
bool containsSymbsInWordWithStartingIndex(char* symbols, char* word, int startInd) {
	int symSize = getArraySize(symbols);
	int wordSize = getArraySize(word);
	bool cont = true;
	for (int i = startInd; i < symSize; i++)
	{
		if (word[i]!=symbols[i])
		{
			return false;
		}
	}
}
bool doExist(char* symbols, char* word) {
	int symSize = getArraySize(symbols);
	int wordSize = getArraySize(word);
	for (int i = 0; i < wordSize-symSize; i++)
	{
		bool cont = containsSymbsInWordWithStartingIndex(symbols, word, i);
		if (cont)
		{
			return true;
		}
	}
	return false;
}



