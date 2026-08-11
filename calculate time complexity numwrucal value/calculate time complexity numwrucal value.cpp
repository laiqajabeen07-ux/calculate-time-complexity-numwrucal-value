// calculate time complexity numwrucal value.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<chrono>
using namespace std;
using namespace chrono;

int main()
{
    auto start = high_resolution_clock::now();
	for (int i = 0; i < 5;i++)
	{
		cout << "Hello World!\n";
	}
	for (int i = 0; i < 1000000; i++)
	{
		cout << "";
	}
	auto end = high_resolution_clock::now();
	auto duration = duration_cast<microseconds>(end - start);
	cout <<"The time taken is "<< duration.count() << " microseconds";
	return 0;

  
}