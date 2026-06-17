/*#pragma once
#ifndef __PLAYER_H__
#define __PLAYER_H__
#include<iostream>
#include "Portal.h"
#include "Mob.h"
#include "Map.h"
using namespace std;

class Player {
	int zpos;
	int xpos;
	int ypos;
	int Money;
	int Damege;
	int Waponpos;
	map0 Map0; map1 Map1; map2 Map2; map3 Map3; map4 Map4; map5 Map5; map6 Map6; map7 Map7;
	map Map[10] = { Map0,Map1,Map2,Map3,Map4,Map5,Map6,Map7 };
public:
	Player(int z, int x, int y) :zpos(z), xpos(x), ypos(y),Money(0),Damege(1),Waponpos(0) {}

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

	void TelePort(int z,int x,int y) {
		zpos = z;
		xpos = x;
		ypos = y;
	}
	void Attack() { 
		DelWA();
		Waponpos = (++Waponpos) % 8;
		Print();
		for (int i = -1; i <= 1; i++) {
			for (int j = -1; i <= 1; j++) {
				for (int k = 0; k < 10; k++) {
					if (zpos == Map[zpos].GetMob()[k].GetZpos() &&
						xpos + i == Map[zpos].GetMob()[k].GetXpos()&&
						ypos + j == Map[zpos].GetMob()[k].GetYpos()) {
						Map[zpos].GetMob()[k].Damege(*this);
					}
				}
			}
		}
	}
	void Print(){
		gotoxy(xpos, ypos); cout << "﹥";
		switch (Waponpos) {
		case 0: gotoxy(xpos-1, ypos - 1); cout << "≠";break;
		case 1: gotoxy(xpos, ypos-1); cout << "≧"; break;

		case 2: gotoxy(xpos+1, ypos -1); cout << "≠"; break;
		case 3: gotoxy(xpos+1, ypos); cout << "≧"; break;
		case 4: gotoxy(xpos+1, ypos + 1); cout << "≠"; break;

		case 5: gotoxy(xpos , ypos+1); cout << "≧"; break;
		
		case 6: gotoxy(xpos - 1, ypos + 1); cout << "≠"; break;
		case 7: gotoxy(xpos - 1, ypos); cout << "≧"; break;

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
		case 7: fill_info(xpos - 1, ypos,2, 1, ' ', 15);  break;
	
		}
	}

	bool PotalMoveConfirm(Potal potal) {
		if (zpos == potal.GetZpos() && xpos == potal.GetXpos() && ypos == potal.GetYpos()) { //醞懈
			return true;

		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos() - 1 && ypos == potal.GetYpos()) {//謝難
			return true;

		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos() + 1 && ypos == potal.GetYpos()) {//辦難
			return true;

		}
		else return false;
	}
	void PotalMove(Potal potal) {
		if (zpos == potal.GetZpos() && xpos == potal.GetXpos() && ypos == potal.GetYpos()) { //醞懈
			system("cls");
			if (zpos > 0) { TelePort(0, 47, 25); }
			if (zpos == 0) {TelePort(potal.GetDepar(), 47, 25);}
			
		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos()-1 && ypos == potal.GetYpos()) {//謝難
			system("cls");
			if (zpos > 0) { TelePort(0, 47, 25); }
			if (zpos == 0) { TelePort(potal.GetDepar(), 47, 25); }
			
		}
		else if (zpos == potal.GetZpos() && xpos == potal.GetXpos()+1 && ypos == potal.GetYpos()) {//辦難
			system("cls");
			if (zpos > 0) { TelePort(0, 47, 25); }
			if (zpos == 0) { TelePort(potal.GetDepar(), 47, 25); }

		}
	}

	int GetZpos() { return zpos; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }
	int GetMoney() { return Money; }
	void PickMoney(int m) { Money += m; }
	int GetWA() { return Waponpos; }
};
#endif*/