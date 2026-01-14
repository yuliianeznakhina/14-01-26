#include <iostream>
#include <fstream>
#include <thread>
#include <windows.h>
using namespace std;

void readNumbers()
{
	ifstream num("numbers.txt");
	char line[300] = {};
	while (!num.eof())
	{
		num.read(line, 300);
	}
	for (int i = 0; i < 20; i++)
	{
		cout << line[i];
		Sleep(100);
	}
}

void readLetters()
{
	ifstream let("letters.txt");
	char line[300] = {};
	while (!let.eof())
	{
		let.read(line, 300);
	}
	for (int i = 0; i < 20; i++)
	{
		cout << line[i];
		Sleep(200);
	}
}

int main()
{
	ofstream num("numbers.txt");
	for (int i = 0; i <= 10; i++)
	{
		num << i << endl;
	}

	ofstream let("letters.txt");
	for (char c = 'A'; c <= 'J'; c++)
	{
		let << c << endl;
	}

	thread t1(readNumbers);
	thread t2(readLetters);
	t1.join();
	t2.join();
	cout << "Reading completed.\n";
}
