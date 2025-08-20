#include <stdio.h>
#include <iostream>

using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion);

int main(void)
{
	int HP = 0;
	int MP = 0;
	int ATK = 0;
	int DEF = 0;

	int status[4] = { HP, MP, ATK, DEF };

	cout << "HP를 입력해주세요 : ";
	cin >> HP;
	cout << "MP를 입력해주세요 : ";
	cin >> MP;

	if (HP <= 50 || MP <= 50)
	{
		while (HP <= 50 || MP <= 50)
		{
			if (HP <= 50)
			{
				cout << "HP 값이 너무 작습니다. 다시 입력해주세요 : ";
				cin >> HP;
			}

			if (MP <= 50)
			{
				cout << "MP 값이 너무 작습니다. 다시 입력해주세요 : ";
				cin >> MP;
			}
		}
	}

	cout << "ATK를 입력해주세요 : ";
	cin >> ATK;
	cout << "DEF를 입력해주세요 : ";
	cin >> DEF;

	if (ATK <= 0 || DEF <= 0)
	{
		while (ATK <= 0 || DEF <= 0)
		{
			if (ATK <= 0)
			{
				cout << "ATK 값이 너무 작습니다. 다시 입력해주세요 : ";
				cin >> ATK;
			}

			if (DEF <= 0)
			{
				cout << "DEF 값이 너무 작습니다. 다시 입력해주세요 : ";
				cin >> DEF;
			}
		}
	}

	cout << "캐릭터가 생성되었습니다." << endl;
	
	
	int Selected;
	int HPPotion = 0;
	int MPPotion = 0;
	int* p_HPPotion = &HPPotion;
	int* p_MPPotion = &MPPotion;
	setPotion(5, p_HPPotion, p_MPPotion);
	cout << "포션이 지급되었습니다. (HP포션 : 5개, MP포션 : 5개)" << endl;
	cout << endl;

	while (0 < HP)
	{
		cout << " " << endl;
		cout << "━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
		cout << " " << endl;
		cout << "<스탯 관리 시스템>" << endl;
		cout << endl;
		cout << "1. HP 회복" << endl;
		cout << "2. MP 회복" << endl;
		cout << "3. HP 강화" << endl;
		cout << "4. MP 강화" << endl;
		cout << "5. 공격 스킬 사용" << endl;
		cout << "6. 필살기 사용" << endl;
		cout << "7. 나가기" << endl;
		cout << endl;
		cout << "번호를 선택해 주세요 : ";
		cin >> Selected;
		cout << " " << endl;
		cout << "━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
		cout << " " << endl;
		if (Selected == 1)
		{
			if (0 < HPPotion)
			{
				HPPotion += -1;
				HP += 20;
				cout << "HP포션을 사용했습니다. HP가 20 회복됩니다. (HP : " << HPPotion << "개, MP포션 : "<< MPPotion << "개)" << endl;
				cout << "현재 HP = "<< HP << endl;

			}
			else
			{
				cout << "남은 HP포션이 없습니다." << endl;

			}

		}
		if (Selected == 2)
		{
			if (0 < MPPotion)
			{
				MPPotion += -1;
				MP += 20;
				cout << "MP포션을 사용했습니다. MP가 20 회복됩니다. (HP : " << HPPotion << "개, MP포션 : " << MPPotion << "개)" << endl;
				cout << "현재 MP = "<< MP << endl;

			}
			else
			{
				cout << "남은 MP포션이 없습니다." << endl;

			}

		}
		if (Selected == 3)
		{
			HP *= 2;
			cout << "HP를 강화합니다." << endl;
			cout << "현재 HP" << HP << endl;

		}
		
		if (Selected == 4)
		{
			MP *= 2;
			cout << "MP를 강화합니다." << endl;
			cout << "현재 MP" << MP << endl;
		}
		if (Selected == 5)
		{
			if (50 <= MP)
			{
				MP += -50;
				cout << "스킬을 사용하여 MP가 50 소모되었습니다." << endl;
				cout << "현재 MP : " << MP << endl;
			}
			else
			{
				cout << "MP가 모자랍니다." << "현재 MP : "<< MP << endl;
			}
		}
		if (Selected == 6)
		{
			MP *= 0.5;
			cout << "필살기를 사용하여 MP가 50% 소모되었습니다." << endl;
			cout << "현재 MP : " << MP << endl;
		}
		if (Selected == 7)
		{
			cout << "프로그램을 종료핟니다." << endl;
			return 0;
		}
		if (7 < Selected)
		{
			cout << "유효하지 않은 동작입니다." << endl;
		}
	}

	return 0;
}
void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	*p_HPPotion = count;
	*p_MPPotion = count;

	return;
}


