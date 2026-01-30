#pragma once
//void Hello() {
//	std::cout << "Hello world!"<<std::endl;
//}

/*
Задача 1. 
Да се напише функция на C++, 
int findMaxMin(const int*, size_t size, int& minVal, int& maxVal)
, която намира най-малката (minVal) и най-голямата (maxVal) стойности 
от елементите на подадения като параметър масив с цели числа. Функцията 
да връща като резултат най-близката до средноаритметичната стойност на 
елементите на масива.
*/
int absValue(int val) {
	return val >= 0 ? val : -val;
}
int findMaxMin(const int* arr, size_t size, int& minVal, int& maxVal) {
	int currMinNum = arr[0];
	int currMaxNum = arr[0];
	int avg = 0;
	for (int i = 1; i < size; i++)
	{
		if (arr[i]>currMaxNum)
		{
			currMaxNum = arr[i];
		}if (arr[i]<currMinNum)
		{
			currMinNum = arr[i];
		}
		avg += arr[i];
	}
	avg =avg/ size;
	minVal = currMinNum;
	maxVal = currMaxNum;
	int currMinDistFromAverage = maxVal+1;
	int currCloseToAverageNum = arr[0];
	for (int i = 0; i < size; i++)
	{
		
		int curr = absValue(arr[i] - avg);
		if (curr< absValue(currMinDistFromAverage))
		{
			currMinDistFromAverage = curr;
			currCloseToAverageNum = arr[i];
		}


	}
	return currCloseToAverageNum;
}




/*
Задача 2. 
Да се напише функция на C++, 
bool checkNum(long)
, която проверява дали ако в записа на подаденото 
като параметър число се премахне точно една цифра, 
то цифрите на новообразуваното число формират монотонно 
намаляваща или монотонно растяща редица.
*/


bool checkNum(long);
int getNumLen(long num) {
	int len = 0;
	while (num!=0)
	{
		num /= 10;
		len++;
	}
	return len;
}
bool checkIfSequenceWithoutNumAtIndex(int* arr,int size, int index, int firstNum = 0) {
	int firstNumVal = arr[firstNum];
	int currDistBetweenFirstAndCurrNum = 0;
	bool isSequence = true;
	for (int i = firstNum + 1; i < size; i++)
	{
		if (i ==index)
		{
			continue;
		}
		int currDist = absValue(firstNumVal - arr[i]);
		//std::cout << (currDist > currDistBetweenFirstAndCurrNum);
		isSequence = (currDist > currDistBetweenFirstAndCurrNum);
		currDistBetweenFirstAndCurrNum = currDist;
		if (isSequence)
		{


		}
		else {
			isSequence = false;
			return false;
		}
	}
	return isSequence;
}
int* convertNumToArr(long num, int size) {
	int* arr = new int[size];
	for (int i = 0;i<size;i++)
	{
		 arr[size-1-i]= num % 10;
		num /= 10;
	}

	return arr;
}
bool checkNum(long num) {
	int size = getNumLen(num);
	int* arr = convertNumToArr(num, size);
	bool isSequence = false;

	isSequence = checkIfSequenceWithoutNumAtIndex(arr, size, 1,1);
	if (isSequence)
	{
		return isSequence;
	}
	for (int i = 1; i < size; i++)
	{
		
		isSequence= checkIfSequenceWithoutNumAtIndex(arr, size, i);
		if (isSequence)
		{
			return isSequence;
		}
	}
	delete[] arr;
	return false;
}

/*
Задача 3. 
Да се напише функция на С++ със сигнатура 
long processNum(long)
, която намира най-голямата строго намаляваща
подредица от последователни цифри в подаденото
като параметър цяло число (с поне 5 цифри) и връща
друго число, което е съставено от тези цифри (редът се запазва).
*/


long processNum(long);
int findEndIndexOfSequence(int* arr,int size, int currFirstIndex, int&len) {
	len = 0;
	int currAsd = arr[currFirstIndex];
	int currMaxIndex = currFirstIndex;
	for (int i = currFirstIndex+1; i < size; i++)
	{	// 3        2        = 1
		if (currAsd - arr[i] > 0)
		{
			len++;
			currMaxIndex = i;

		}
		else
		{
			return currMaxIndex;

		}
		currAsd = arr[i];
	}
	return currMaxIndex;

}
long processNum(long num = 212321012) {
	int size = getNumLen(num);
	int * arr = convertNumToArr(num, size);
	for (int i = 0; i < size; i++)
	{
		//std::cout << arr[i] << std::endl;
	}
	//return 0;

	int startIndex = 0;
	int endIndex = 0;
	int finalNumLen = 0;
	int finalNum = 0;

	for (int i = 0; i < size-1; i++)
	{
		int tempMaxLen = 0;
		int currFinalIndex = findEndIndexOfSequence(arr, size, i, tempMaxLen);
		if (tempMaxLen>finalNumLen)
		{
			finalNumLen = tempMaxLen;
			startIndex = i;
			endIndex = currFinalIndex;
		}
	}
	for (int i = startIndex; i < endIndex; i++)
	{
		finalNum += arr[i];
		finalNum *= 10;
	}

	delete[] arr;
	//std::cout << startIndex <<" " << endIndex << std::endl;
	return finalNum;
}



/*
Задача 4. 
Да се напише функция на C++, 
bool checkStr(const char*)
, която проверява дали подадения
като параметър символен низ може 
да се преобразува в палиндром, 
ако се премахнат точно два произволни 
символа в него.
*/
bool checkStr(const char*);
int getArraySize(const char* arr) {
	int size = 0;
	int index = 0;
	char tempChar = arr[size];

	while (arr[size]!='\0')
	{
		size++;
	}
	return size;
}
bool isPalindrome(char* arr, int size) {
     bool isPalindrome = true;

	 for (int i = 0; i < size; i++)
	 {
		 
		 if (arr[i]!=arr[size-1-i])
		 {
			 isPalindrome= false;
			 return isPalindrome;
		 }
	 }

	return isPalindrome;
}
char* getNewStrWithoutIndexes(const char* arr, int size, int index1, int index2) {
	char* newArr = new char[size-2];
	int newSize = 0;
	for (int i = 0; i < size; i++)
	{
		if (i==index1||i==index2)
		{
			continue;
		}
		newArr[newSize++] = arr[i];
	}
	return newArr;
}
bool checkStr(const char* str) {
	bool isPalindromeWithMissingNumbers = false;
	int size = getArraySize(str);
	//std::cout << size<<std::endl;
	char* tempStr = new char[size-2];
	for (int i = 0; i < size; i++)
	{
		for (int j = 1; j < size-1; j++)
		{
			if (j==i)
			{
				continue;
			}
			delete[] tempStr;
			tempStr = getNewStrWithoutIndexes(str, size, i, j);

			isPalindromeWithMissingNumbers = isPalindrome(tempStr, size-2);
			if (isPalindromeWithMissingNumbers)
			{
				return isPalindromeWithMissingNumbers;
			}
		}
	}
	return isPalindromeWithMissingNumbers;
}




/*
Задача 5. 
Да се напише функция на C++, 
int findNumber(const char*)
, която приема като параметър символен низ, 
който трябва да съдържа точно три арабски цифри. 
Функцията да връща като резултат най-малкото число палиндром, 
което може да се образува от тези цифри.

Пояснение: Функцията да връща подходящи кодове за грешка, при некоректни входни данни.
*/

bool isNumber(char ch) {
	return (ch >= '0' && ch <= '9');
}
int charToInt(char ch) {
	return ch - '0';
}
int smallestNumOfTwo(int num1, int num2) {
	if (num1 <= num2)
	{
		return num1;
	}
	return num2;
}
int middleNumOfThree(int num1, int num2, int num3) {
	if (num1 <= num2 &&num2>=num3)
	{
		return num2;
	}else if (num2 <= num1 && num1 >= num3)
	{
		return num1;
	}
	return num2;
}
int biggestNumOfTwo(int num1, int num2) {
	if (num1 >= num2)
	{
		return num1;
	}
	return num2;
}
int findMiddleNum(int a, int b, int c) {
	if (b<a)
	{
		int temp = a;
		a = b;
		b = temp;
	}
	if (c < b) {
		int temp = c;
		c = b;
		b = temp;
	}
	if (b < a) {
		int temp = a;
		a = b;
		b = temp;
	}
	return b;
}

int makePalindromeOfNumbers(int num1, int num2, int num3) {
	int palindrome = 0;
	palindrome += num1;
	palindrome *= 10;
	palindrome += num2;
	palindrome *= 10;
	palindrome += num3;
	palindrome *= 10;
	palindrome += num3;
	palindrome *= 10;
	palindrome += num2;
	palindrome *= 10;
	palindrome += num1;
	return palindrome;

}
int findNumber(const char*);
int FindNumberValidateInput(const char* arr, bool& invalidInputData, bool& retFlag);
int findNumber(const char* arr) {
	bool invalidInputData = false;
	bool retFlag;
	int retVal = FindNumberValidateInput(arr, invalidInputData, retFlag);
	if (retFlag) return retVal;
	int num1 = charToInt(arr[0]);
	int num2 = charToInt(arr[1]);
	int num3 = charToInt(arr[2]);
	int smallestNum = smallestNumOfTwo(smallestNumOfTwo(num1, num2), num3);
	int biggestNum = biggestNumOfTwo(biggestNumOfTwo(num1, num2), num3);
	/*if (smallestNum==biggestNum)
	{
		
	}*/
	int middleNum = findMiddleNum(num1,num2,num3);
	int palindrome = 0;
	if (smallestNum==0)
	{
		palindrome = makePalindromeOfNumbers(middleNum, smallestNum, biggestNum);

	}
	else
	{
		palindrome = makePalindromeOfNumbers(smallestNum,middleNum, biggestNum);

	}
	//std::cout << "smallest num: " << smallestNum << ", Middle num: " << middleNum << ", Biggest num: " << biggestNum << std::endl;
	return palindrome;
}

int FindNumberValidateInput(const char* arr, bool& invalidInputData, bool& retFlag)
{
	retFlag = true;
	for (int i = 0; i < 3; i++)
	{
		if (!isNumber(arr[i]))
		{
			invalidInputData = true;
		}
	}
	char lastChar = arr[3];
	if (arr[3] != '\0')
	{
		invalidInputData = true;
	}
	if (invalidInputData)
	{
		return -1;
	}

	retFlag = false;
	return {};
}


/*
Задача 6. 
Да се напише функция на С++ със сигнатура 
int* mergeArrays(int [], int [], int m)
, която за два масива с еднаква дължина m връща масив със сумите им, 
изчислени по следния начин: 
първи елемент (от първия масив) + последен елемент (от втория масив), 
втори елемент (от първия масив) + предпоследн елемент (от втория масив), ..., и т.н.
*/


int* mergeArrays(int arr1[], int arr2[], int m) {
	int* arr = new int[2*m];
	for (int i = 0; i < m; i++)
	{
		arr[i*2] = arr1[i];
	}
	for (int i = 0; i < m; i++)
	{
		arr[i * 2+1] = arr2[m-1-i];
	}

	for (int i = 0; i < m*2; i++)
	{
		std::cout << arr[i] << " ";

	}
	return arr;
}




/*
Задача 7. 
Да се напише функция на C++, 
int convert(const char *, int k)
, която приема като параметър символен низ 
и число k (2 <= k <= 36). Функцията да връща естествено число, 
което съответства на символния низ преобразуван от 
k-ична в десетична бройна система.

Пояснение: 
Подаденият символен низ ще съдържа 
само валидни за съответната бройна система символи. 
Функцията да не прави разлика между главни и малки букви.

*/
char toLower(char ch);
int fromLetterInBaseNumToNumBaseTen(char lett) {
	if (lett >= '0' && lett <= '9')
	{
		return lett - '0';
	}
	lett = toLower(lett);
	return lett-'a'+1 +9;

}

char toLower(char ch) {
	if (ch>='A'&&ch<='Z')
	{
		return (ch + ('a' - 'A'));
	}
	return ch;
}

int numToThePowOfNum(int base, int power) {
	int res = 1;
	for (int i = 0; i < power; i++)
	{
		res *= base;
	}
	return res;
}

int convert(const char* arr, int k) {//
	int size = getArraySize(arr);
	int result = 0;
	for (int i = 0; i < size; i++)
	{
		int number = fromLetterInBaseNumToNumBaseTen(arr[i]);
		int base = k;
		int mult = i;
		result += numToThePowOfNum(base, mult) * number;

	}
	return result;
}
//    1011
//          2^0*1  2^1*1 2^2*0 2^3*1




/*
Задача 9. 
Да се напише функция на C++ със сигнатура 
int checkQ(Point)
, която приема като параметър точка 
в декартовата координатна система. 
За представянето на точка използвайте създадена от вас структура, 
като координатите са подредени така: х, y. 
Функцията да връща като резултат номерът на квадранта в който се намира точката или 0 за (0,0)
*/
struct Point {
	int x=0;
	int y=0;
};

int checkQ(Point point) {
	if (point.x==0 ||point.y==0)
	{
		return 0;
	}

}







