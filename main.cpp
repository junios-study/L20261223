#include <iostream>

using namespace std;

int main()
{
	//Player, Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	int Type = 0;


	//GameLoop
	for (; PlayerHP > 0 || MonsterHP > 0;) //Frame
	{
		//Render
		cout << "Player HP는 " << PlayerHP << "입니다" << endl;
		cout << "Monster HP는 " << MonsterHP << "입니다" << endl;


		cout << "1 : 공격, 2 : 방어 ?" << endl;

		//Input
		cin >> Type;

		//Tick
		MonsterHP -= PlayerAttack;
		PlayerHP -= MonsterAttack;
	}




	return 0;
}