#include <iostream>
#include <fstream>
#include <thread>
#include <windows.h>
using namespace std;

void readNumbers()
{
	ifstream num("numbers.txt");
	char line[300] = {};

	for (int i = 0; i <= 100; i++)
	{
		num.read(line, 300);
		//cout << "Number: " << i << endl;
		Sleep(200);
	}
}

void readLetters()
{
	ifstream let("numbers.txt");
	char line[300] = {};
	for (char c = 'A'; c <= 'Z'; c++)
	{
		let.read(line, 300);
		//cout << "Letter: " << c << endl;
		Sleep(500);
	}
}

int main()
{
	ofstream num("numbers.txt");
	for (int i = 0; i <= 100; i++)
	{
		num << "Number: " << i << endl;
	}

	ofstream let("letters.txt");
	for (char c = 'A'; c <= 'Z'; c++)
	{
		let << "Letter: " << c << endl;
	}

	thread t1(readNumbers);
	thread t2(readLetters);
	t1.join();
	t2.join();
	cout << "Reading completed.\n";
}