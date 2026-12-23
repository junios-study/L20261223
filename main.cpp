#include <iostream>

using namespace std;

void Add(int A)
{
	cout << "Add" << endl;
}

int main()
{
	///01010101 -> 용도 다르게 하고 싶다.
	//자료 정수, 실수, 색깔, 주소값(자료형,Data Type)
	//[][][][] -> 숫자, 색깔로, 함수 위치, 
	//primitive -> custom(함수 포인터)
	//Pointer
	int Money = 100;
	int* MoneyPointer = &Money; //가르키는게 없다.

	float HP = 123.0f;
	float* HPPoint = &HP;

	cout << &HP << endl;
	cout << HPPoint << endl;
	*HPPoint = 444;
	cout << HPPoint << endl;

	cout << Add << endl;
	Add(1);
	//함수포인터
	void (* FunctionPointer)(int) = Add;

	cout << FunctionPointer << endl;
	FP(1);




	return 0;
}