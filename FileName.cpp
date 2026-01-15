#include <iostream>
#include <thread>
#include <windows.h>
using namespace std;

//void printNumbers()
//{
//	for (int i = 1; i <= 100; i++)
//	{
//		cout << "Число: " << i << endl;
//		Sleep(500);
//	}
//}
//void printLetters()
//{
//	for (char c = 'A'; c <= 'Z'; c++)
//	{
//		cout << "Буква: " << c << endl;
//		Sleep(500);
//	}
//}
//
//int main()
//{
//	setlocale(0, "ru");
//
//	thread t1(printNumbers);
//	thread t2(printLetters);
//
//	t1.join();
//	t2.join();
//
//	cout << "Все потоки завершены!" << endl;
//	return 0;
//}