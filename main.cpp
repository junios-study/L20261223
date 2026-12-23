#include <iostream>

using namespace std;

int main()
{
	srand((unsigned int)time(nullptr));

	//Player, Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	int Type = 0;

	//GameLoop
	while (PlayerHP > 0 && MonsterHP > 0) //Frame
	{
		//Render
		cout << "Player HP는 " << PlayerHP << "입니다" << endl;
		cout << "Monster HP는 " << MonsterHP << "입니다" << endl;

		cout << "1 : 공격, 2 : 방어 ?" << endl;

		//Input
		cin >> Type;

		//형변환, casting
		float PlayerPecent = (float)(rand() % 100 + 1) / 100.0f;
		float MonsterPecent = (float)(rand() % 100 + 1) / 100.0f;

		//30 * 0.35 = 
		//Tick
		MonsterHP -= (int)(PlayerAttack * PlayerPecent);
		PlayerHP -= (int)(MonsterAttack * MonsterPecent);
	}

	PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
	MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;
	//if (PlayerHP < 0)
	//{
	//	PlayerHP = 0;
	//}

	//Render
	cout << "Player HP는 " << PlayerHP << "입니다" << endl;
	cout << "Monster HP는 " << MonsterHP << "입니다" << endl;




	return 0;
}