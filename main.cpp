#include <iostream>

using namespace std;

void Add(int A)
{
	cout << "Add" << endl;
}

int main()
{
	int Money = 100;
	int* MoneyPointer = &Money;

	cout << &MoneyPointer << endl;

	int** MoneyPointerPointer = &MoneyPointer;

	cout << &MoneyPointerPointer << endl;

	int*** MoneyPointerPointerPointer = &MoneyPointerPointer;

	cout << &MoneyPointerPointerPointer << endl;

	int**** MoneyPointerPointerPointerPointer = &MoneyPointerPointerPointer;

	return 0;
}