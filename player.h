#pragma once
#include<iostream>
//#include "Portal.h"
//#include "Mob.h"
#include "Map.h"
#include<time.h>
using namespace std;

class Player {
	int zpos;
	int xpos;
	int ypos;
	int Damege;
	int Waponpos;
	int grade;


	map0 Map0; map1 Map1; map2 Map2; map3 Map3; map4 Map4; map5 Map5; map6 Map6; map7 Map7;
	map Map[10] = { Map0,Map1,Map2,Map3,Map4,Map5,Map6,Map7 };

public:
	Player() :zpos(0), xpos(0), ypos(0), Damege(1), Waponpos(0), grade(0) {}
	Player(int z, int x, int y) :zpos(z), xpos(x), ypos(y), Damege(1), Waponpos(0),grade(0) {}
	map* mapH() {return Map; }
	void MoveLeft() {
		if (xpos > 3)xpos--;
		for (int i = 0; i < 10; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				MoveRight();
			}
		}
	}
	void MoveRight() {
		if (xpos < 92)xpos++;
		for (int i = 0; i < 10; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				MoveLeft();
			}
		}
	}

	void MoveDown() {
		if (ypos < 46)ypos++;
		for (int i = 0; i < 10; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				MoveUp();
			}
		}
	}
	void MoveUp() {
		if (ypos > 4) ypos--;
		for (int i = 0; i < 10; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				MoveDown();
			}
		}
	}

	void TelePort(int z, int x, int y) {
		zpos = z;
		xpos = x;
		ypos = y;
	}
	void Attack() {
		DelWA();
		Waponpos = (++Waponpos) % 8;
		Print();
		for (int i = -1; i <= 1; i++) {
			for (int j = -1; j <= 1; j++) {
				for (int k = 0; k < 10; k++) {
					if (zpos == Map[zpos].GetMob()[k].GetZpos() &&
						xpos + i == Map[zpos].GetMob()[k].GetXpos() &&
						ypos + j == Map[zpos].GetMob()[k].GetYpos()) {
						if (strcmp(Map[zpos].GetMob()[k].GetName(), "보스") == 0) {
							JacoomHP -= Damege;
							Map[zpos].GetMob()[0].Damege(Damege);
							/*gotoxy(40, 1); cout << "[ " << Map[zpos].GetMob()[k].GetName() << " ]"; gotoxy(40, 2); cout << "( " << JacoomHP << "/" << Map[zpos].GetMob()[k].GetMaxHp() << " )";
							if (JacoomHP <= 0) {
								system("cls");
								Map[zpos].GetMob()[k].DropMeso(Map[zpos].GetMob()[k].GetMeso());
								JacoomHP = Map[zpos].GetMob()[k].GetMaxHp(); //보스 두마리할시 코드가 바뀜..
								TelePort(0, 47, 25);
							}*/
						}
						else {
							Map[zpos].GetMob()[k].Damege(Damege);
						}
					}
				}
			}
		}
	}
	void Print() {
		gotoxy(xpos, ypos); cout << "■";
		switch (Waponpos) {
		case 0: gotoxy(xpos - 1, ypos - 1); cout << "★"; break;
		case 1: gotoxy(xpos, ypos - 1); cout << "☆"; break;

		case 2: gotoxy(xpos + 1, ypos - 1); cout << "★"; break;
		case 3: gotoxy(xpos + 1, ypos); cout << "☆"; break;
		case 4: gotoxy(xpos + 1, ypos + 1); cout << "★"; break;

		case 5: gotoxy(xpos, ypos + 1); cout << "☆"; break;

		case 6: gotoxy(xpos - 1, ypos + 1); cout << "★"; break;
		case 7: gotoxy(xpos - 1, ypos); cout << "☆"; break;

		}
	}
	void DelWA() {
		switch (Waponpos) {
		case 0: fill_info(xpos - 1, ypos - 1, 2, 1, ' ', 15);  break;
		case 1:fill_info(xpos, ypos - 1, 2, 1, ' ', 15);  break;

		case 2: fill_info(xpos + 1, ypos - 1, 2, 1, ' ', 15);  break;
		case 3: fill_info(xpos + 1, ypos, 2, 1, ' ', 15);  break;
		case 4: fill_info(xpos + 1, ypos + 1, 2, 1, ' ', 15);  break;

		case 5: fill_info(xpos, ypos + 1, 2, 1, ' ', 15);  break;

		case 6: fill_info(xpos - 1, ypos + 1, 2, 1, ' ', 15);  break;
		case 7: fill_info(xpos - 1, ypos, 2, 1, ' ', 15);  break;

		}
	}

	bool PotalMoveConfirm(Potal potal) {
		if (zpos == potal.GetZpos() && xpos == potal.GetXpos() && ypos == potal.GetYpos()) { //중앙
			return true;

		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos() - 1 && ypos == potal.GetYpos()) {//좌측
			return true;

		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos() + 1 && ypos == potal.GetYpos()) {//우측
			return true;

		}
		else return false;
	}
	void PotalMove(Potal potal) {
		if (zpos == potal.GetZpos() && xpos == potal.GetXpos() && ypos == potal.GetYpos() || 
			zpos == potal.GetZpos() && xpos == potal.GetXpos() - 1 && ypos == potal.GetYpos() ||
			zpos == potal.GetZpos() && xpos == potal.GetXpos() + 1 && ypos == potal.GetYpos()) {
			system("cls");
			if (potal.GetDepar() == 6) { //강화소
				if (G_Meso >= UpgradeCost(grade + 1)) {
					fill_info(50, 48, 200, 1, ' ', 15);
					gotoxy(88, 48); cout << UpgradeCost(grade)<<"원 소모";
					G_Meso -= UpgradeCost(grade);
					int random = rand() % 99;
					if (random < 70 - (grade/10)*5) {
						grade++;
						CalculateDamage(grade);
						TelePort(8, 47, 25); //강화성공맵
					}
					else {
						TelePort(9, 47, 25);//강화실패맵
					}
				}
				else {
					fill_info(50, 48, 200, 1, ' ', 15);
					TelePort(0, 47, 25); gotoxy(88, 48); cout << abs(G_Meso - UpgradeCost(grade + 1)) << "원 부족 ㅠㅠ";

				}
			}
			else TelePort(potal.GetDepar(), 47, 25);
		}
	}
	int UpgradeCost(int Grade) {
		int cnt = Grade / 3;
		return 120 + Grade * 100 * cnt;
	}
	int CalculateDamage(int Grade) {
		int dam = Damege;
		int ret = (Grade / 4) + 1;
		Damege = dam + ret;
		return  Damege;
	}
	int GetZpos() { return zpos; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }
	int GetDamege() { return Damege; }
	int GetWA() { return Waponpos; }
	int GetGrade() { return grade; }
	void SetXpos(int x) { xpos = x; }
	void SetYpos(int y) { ypos = y; }
	void SetZpos(int z) { zpos = z; }
};
