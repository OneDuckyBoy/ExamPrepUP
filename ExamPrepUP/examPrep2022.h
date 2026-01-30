#pragma once
/*
Задача 1. 
Да се напише функция на C++, 
int analyzeArr(char *)
, която връща като резултат 
броя на уникалните символи в подадения 
като параметър символен низ или -1, 
ако низът не съществува.
*/

int getArrSize(char* arr) {
	int size = 0;
	while (arr[size] != '\0') {
		size++;
	}
	return size;
}

int analyzeArr(char* arr) {
	int size = getArrSize(arr);
	if (size==0)
	{
		return -1;
	}
	const int maxASKII = 128;
	int* histogram = new int[maxASKII] {0};
	int uniqueCharCount = 0;

	for (int i = 0; i < size; i++)
	{
		
		histogram[arr[i]]++;
		
	}
	int counter = 0;
	for (int i = 0; i < maxASKII; i++)
	{
		if (histogram[i]>0)
		{
			counter++;
		}
	}
	delete[] histogram;

	return counter;
}


/*
Задача 2. 
Да се напише функция на C++, 
void squareArr(int *, size_t len)
, която приема като параметър сортиран масив с дължина len, 
за който се знае, че елементите му са различни цели числа. 
Функцията да преобразува масива, 
като в него да се запишат квадратите на елементите, 
като те също да са сортирани.

Пример:
[-8, -3, 0, 1, 6, 8] → [0, 1, 9, 36, 64, 64]

*/

void sortIntArr(int* arr, size_t len) {
	for (size_t i = 0; i < len-1; i++)
	{
		int minElInd = i;
		for (size_t j = i+1; j < len; j++)
		{
			if (arr[j]<arr[minElInd])
			{
				minElInd = j;
			}
		}
		int t = arr[i];
		arr[i] = arr[minElInd];
		arr[minElInd] = t;
	}
}

void printIntArr(int* arr, size_t len) {
	for (size_t i = 0; i < len; i++)
	{
		std::cout << arr[i]<< " ";
	}
	std::cout << std::endl;

}
void squareArr(int* arr, size_t len) {

	for (size_t i = 0; i < len; i++)
	{
		arr[i] = arr[i] * arr[i];
	}

	sortIntArr(arr, len);
	printIntArr(arr, len);

}


/*
Задача 3. 
Да се напише функция на C++, със сигнатура 
unsigned int getGCD(const unsigned int*, size_t)
, която като параметри приема масив от цели неотрицателни числа
и дължина на масива и връща като резултат 
най-големия общ делител на числата в масива.
*/
unsigned int getSmallestNumInArr(const unsigned int* arr, size_t size) {
	int smallest = arr[0];
	for (size_t i = 1; i < size; i++)
	{
		if (arr[i]<smallest)
		{
			smallest = arr[i];
		}
	}
	return smallest;
}
bool allNumsDelenieNaNum(const unsigned int* arr, size_t size, unsigned int num) {
	bool valid = true;
	for (size_t i = 1; i < size; i++)
	{
		if (arr[i]%num!=0)
		{
			valid = false;
			return valid;
		}
	}
	return valid;
}
unsigned int getGCD(const unsigned int* arr, size_t size) {
	unsigned int maxItersForFindingGCD = getSmallestNumInArr(arr, size);
	int biggestGCD = -1;
	for (size_t i = 1; i < maxItersForFindingGCD; i++)
	{
		if (allNumsDelenieNaNum(arr, size, i))
		{
			biggestGCD = i;
		}
		
	}

	return biggestGCD;
}

/*
Задача 4. 
Да се напише функция на C++, 
int checkNum(long N)
, която проверява дали числото N < 109 се дели на 3 без остатък, 
ако се премахне точно една, произволна, цифра от записа му. 
Функцията да връща позицията на първата цифра, 
която удовлетворява условието (брои се от едно, отляво на дясно), 
0 ако такава цифра не съществува или -1 при некоректни входни данни. 
Да не се използва операцията % (деление по модул).
*/
bool DeliSeNa3BezOstSLipsvashtaCifra(long N, int missingNum) {

	int firstNum = N / 100;
	int secNum = N / 10 % 10;
	int thirdNum = N % 10;
	int sum = firstNum + secNum + thirdNum;
	if (missingNum == 1)
	{
		sum -= firstNum;
	}
	else if (missingNum == 2)
	{
		sum -= secNum;
	}
	else if (missingNum == 3) {
		sum -= thirdNum;
	}
	else
	{
		return false;
	}

	for (size_t i = 3; i < 27; i+=3)
	{
		if (sum==i)
		{
			return true;
		}
	}
	return false;
}
int checkNum1(long N) {
	if (N >= 109)
	{
		return -1;
	}
	for (size_t i = 1; i <= 3; i++)
	{
		if (DeliSeNa3BezOstSLipsvashtaCifra(N,i))
		{
			return i;
		}
	}
	return 0;
}



/*
Задача 5. 
Да се напише функция на C++, 
int checkNum(long N, unsigned int m, unsigned int l)
, която проверява дали числото N < 109 се дели на 4 без остатък, 
ако се разменят местата на цифрите под номера m и l в него 
(брои се от едно, отляво на дясно). Функцията да връща -1 при некоректни входни данни. 
Да не се използва операцията % (деление по модул).

Пояснение: Дадено число се дели на 4, ако последните му две цифри се делят на 4.
*/

bool deliSeNa4BezOst(long N) {
	N = N % 100;
	for (size_t i = 4; i < 100; i+=4)
	{
		if (N==i)
		{
			return true;
		}
	}
	return false;
}
int checkNum(long N, unsigned int m, unsigned int l) {
	if (N >= 109)
	{
		return -1;
	}

	if (m-1>=3||l-1>=3)
	{
		return -1;
	}
	if (m==l)
	{
		return deliSeNa4BezOst(N);
	}
	int firstNum = N / 100;
	int secNum = N / 10 % 10;
	int thirdNum = N % 10;
	int arr[] = { firstNum, secNum, thirdNum };
	int t = arr[m-1];
	arr[m-1] = arr[l-1];
	arr[l-1] = t;
	int num =  arr[1] * 10 + arr[2];
	return deliSeNa4BezOst(num);
}


/*
Задача 6. 
Да се напише функция на C++, със сигнатура 
bool doExist(const char* symbols, const char* word)
, която проверява дали символният низ word, 
се среща в низа symbols, прочетен наобратно.
*/
int getCharArrSize(const char* arr) {
	int size = 0;
	while (arr[size] != 0) {
		size++;
	}
	return size;
}
char* ReturnReversedCharArr(const char* word) {
	int size = getCharArrSize(word);
	char* arr = new char[size];
	
	for (size_t i =0 ; i <size; i++)
	{
		arr[size - 1 - i] = word[i];
	}
	arr[size] = '\0';

	return arr;
}
bool containsWord(const char* symbols, const char* word,int startIndex,int sizeOfWord) {
	
	for (size_t i = 0; i < sizeOfWord; i++)
	{
		if (symbols[startIndex+i]!=word[i])
		{
			return false;
		}
	}
	return true;
}
bool doExist(const char* symbols, const char* word) {
	char* reversedWord = ReturnReversedCharArr(word);
	int symbolsSize = getCharArrSize(symbols);
	int wordSize = getCharArrSize(word);
	for (size_t i = 0; i < symbolsSize-wordSize; i++)
	{
		if (containsWord(symbols, reversedWord, i,wordSize))
		{
			return true;
		}
	}
	return false;
}



/*
Задача 7. 
Да се напише функция на C++, 
char* encodeWord(char*, int N)
, която кодира подадения като параметър входен низ, 
като ASCII кода на всеки символ в него се увеличава точно с N (N ϵ [2,49]). 
Оригиналният низ да не се променя, а да се генерира нов низ, който да се връща като резултат. 
Валидни и за входния и за резултатния низ са 
само символи от стандартната ASCII таблица (т.е., такива с ASCII кодове между 32 и 126).

Пояснение: Трябва да се превърта,
т.е. ако се след кодирането трябва да се използва символ с код 127, то той става 32,
128->33 и т.н.
*/
char encodeChar(char ch, int N) {
	ch += N;
	ch = ((ch % 126) < 32 ? ch % 126 + 32 : ch % 126);
	return ch;
}
char* encodeWord(char* arr, int N) {
	//(N ϵ [2,49])

	int size = getCharArrSize(arr);
	char* arr2 = new char[size];
	for (size_t i = 0; i < size; i++)
	{
		arr2[i] = encodeChar((int)arr[i], N);
	}
	arr2[size] = '\0';

	return arr2;
}

/*
Задача 9. 
Да се напише функция на C++, със сигнатура 
unsigned short int reverseBitwise(unsigned short int)
, която връща връща преобразувано, подаденото като параметър 16-битово число, 
като двоичния му запис е прочетен наобратно.
*/

unsigned short int reverseBitwise(unsigned short int n) {
	unsigned short int res = 0;
	for (size_t i = 0; i < 16; i++)
	{
		int bit = n % 2;
		n /= 2;
		res = res * 2 + bit;
	}

	return res;
}
