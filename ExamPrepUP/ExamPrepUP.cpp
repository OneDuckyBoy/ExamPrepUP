// ExamPrepUP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include "examFile.h";
//#include "examPrep2023.h";
#include "examPrep2020.h";

#include <iostream>
#include "ExamPrepUP.h"

int main()
{


	std::cout << AnalyzeNum(314);
	/*int arr[] = { 1,3,0,0,6 };
	int l = 5;
	std::cout << AnalyzeArray(arr, l);*/
	//char str[] = " It took      about      an hour to                  answer all the questions.               ";
	//std::cout << (int)GetWord(str)[0] << " " << (int)GetWord(str)[1];
	/*int arr1[] = { 3, 5, 11, 2, 9 };
	int arr2[] = { 1, 4, 32, 71, 5 };
	int N = 5;
	int* arr = countletters(arr1, arr2, N);
	std::cout <<  arr[0]<< " "<<arr[1];*/
	//std::cout << checkstr(str);



	//int arr1[] = { 1, 2, 3, 4, 5, 6, 7, 8 };
	//int arr2[] = { 4, 2, 23, 0, 7 };
	//int len = 8;

	//int* arr = revArr(arr1, 8, 3);//mergeArr(arr1, arr2, len);
	//for (size_t i = 0; i < len; i++)
	//{
	//	std::cout << arr[i]<< " ";
	//}
	

	//getWord

	//(k=4) this is a teSt string → TEsT (k=1) a → A (k=5) s → Wrong number!
	//char str[] = "This is a string";
	//std::cout << changeWord(str, 's');
	/*char str1[] = "This is aNothEr string";
	std::cout << maxWord(str)<<std::endl<<maxWord(str1);*/


	/*char arr2[] = "abcdefg";
	char arr3[] = "dsa";
	char S = 'A';*/
	//long res= findSeq(arr2, S);
	//std::cout << res;
	/*int len = 8;
	int arr1[] = { 1, 2, 3, 4, 5, 6, 7, 8 };
	int* arr = newArr(arr1, len);
	for (size_t i = 0; i < 4; i++)
	{
		std::cout << arr[i] << " ";
	}*/
	//int* arr = new int[len];
	/*for (size_t i = 0; i < len; i++)
	{
		arr[i] = arr1[i];
	}*/
	//squareArr(arr, len);

	/*char* arr5= encodeWord(arr2,40);
	for (size_t i = 0; i < 7; i++)
	{
		std::cout << (int)arr5[i] << "   ";
	}
	*/

	//examFile();
	//mergeSortedArrays();
	/*Point a = {1,0};
	Point b = { 15,0 };
	Point c = { 6,0 };
	Point d = { 14,0 };
	Line l = { a,b };
	Line l2 = { c,d };
	//std::cout << Zad2(l, l2);
	//drawRectangle(10, 40);
	int matr[100][100] = {
		{1,1,1,1},
		{6,1,1,1},
		{1,1,3,2},
		{1,1,4,2} };
	int n = 4;
	//transpon(n, matr);
	//int num = 5;
	//double eps = 0.0001;
	//DD.MM
	//char arr[] = "30.11";
	//std::cout << CheckDate(arr);
	//Revert(arr);
	//char symbs[100] = "asd";
	//char word[100] = "fdasasdfghjk";
	//std::cout << doExist(symbs,word);
	*/


}

void examFile()
{
	//std::cout << absValue(1);
	//Hello();
	/*
	const size_t size = 10;
	int arr[size] = {1,-3,6,3,6,9,4,2, 8,7};
	int minVal = 0;
	int maxVal = 0;
	int closeToAvg= findMaxMin(arr, size, minVal, maxVal);
	std::cout << "Min: " << minVal << std::endl;
	std::cout << "Max: " << maxVal << std::endl;
	std::cout << "Closest to  avg: " << closeToAvg << std::endl;
	*/

	char* arr = new char[100];
	int index = 0;
	arr[index++] = 'A';/*
	arr[index++] = '0';
	arr[index++] = '1';*/
	arr[index++] = '1';
	arr[index] = '\0';

	int arr1[] = { 1,2,3 };
	int arr2[] = { 7,8,9 };
	//std::cout <<
	// processNum();
	//isPalindrome(arr, index);
	//checkStr("asdfgdsa");
	//findNumber("332");
	//isNumber('3');

	//charToInt('9');
	/*(smallestNumOfTwo(biggestNumOfTwo(1, 2), 3) == biggestNumOfTwo(smallestNumOfTwo(1, 2), 3))
	<<" " << smallestNumOfTwo(biggestNumOfTwo(3, 1), 2);*/
	//mergeArrays(arr1, arr2, 3);
	//int('a' - 'a'+1)+9<<" "<<
	//fromLetterInBaseNumToNumBaseTen('a');
	//numToThePowOfNum(2, 3);
	//convert(arr, 16);


}

