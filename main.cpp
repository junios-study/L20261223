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

		float AddtiveEffect = 0.0f;
		//Input
		cin >> Type;

		if (Type == 1)
		{

		}
		else if (Type == 2)
		{
			AddtiveEffect = 0.3f; //계산할때 긴게빠를까 짧을게 빠를까
		}
		else
		{
			cout << "다시" << endl;
			continue;
		}


		//형변환, casting
		float PlayerPecent = (float)(rand() % 100 + 1) / 100.0f;
		float MonsterPecent = (float)(rand() % 100 + 1) / 100.0f;

		//PlayerHP가 받는 데미지가 -30% 
		//MonsterHP는 받는 데미지 -30%
		//-100 , 0.3% = 70
		//-100, 0.3% = 70
		//30 * 0.35 = 
		//Tick
		float RealPercent = (1.0f - AddtiveEffect);
		float MonsterDamage = (PlayerAttack * PlayerPecent) * RealPercent;
		float PlayerDamage = (MonsterAttack * MonsterPecent) * RealPercent;

		MonsterHP -= (int)PlayerDamage;
		PlayerHP -= (int)MonsterDamage;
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

	if (PlayerHP == 0 && MonsterHP == 0)
	{
		cout << "무승부" << endl;
	}
	else if (MonsterHP == 0)
	{
		cout << "승리" << endl;
	}
	else
	{
		cout << "패배" << endl;
	}


	return 0;
}