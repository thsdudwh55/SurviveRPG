#pragma once
#include <iostream>
#include "player.h"
#include "Window.h"
#include "BackGround.h"
using namespace std;
int JacoomHP = 10000;
class Mob {
	int MaxHP;
	int HP;
	int Money;
	int zpos, xpos, ypos;
	char name[50];
	char form[50];
public:
	Mob() :MaxHP(0),HP(0),zpos(0), xpos(0), ypos(0) { strcpy_s(name, "미설정"); }
	Mob(int hp, int Gold, int z, int x, int y) :MaxHP(hp), Money(Gold), zpos(z), xpos(x), ypos(y) { HP = hp; strcpy_s(name, "미설정"); }
	virtual void SetInfo(int hp, int Gold, int z, int x, int y) { MaxHP = hp; HP = hp; Money = Gold; zpos = z; xpos = x; ypos = y; }
	void SetName_Form(const char* Name,const char* Form) { strcpy_s(name, Name); strcpy_s(form, Form);}
	void PrintMob_Name() {
		gotoxy(xpos, ypos); cout << form;
		if (strcmp(name,"보스")!=0){
			if (strlen(name) <= 2) { gotoxy(xpos, ypos + 2); cout << name; }
			else { gotoxy(xpos - 1, ypos + 2); cout << name; }

		}
		
	}
	void Move(int x, int y) {
		xpos += x;
		ypos += y;
	}
	char* Getform() { return form; }
	int GetMeso() { return Money; }
	virtual int GetMaxHp() { return MaxHP; }
	virtual int GetHp() { return HP; }
	virtual void ReSetHp() { HP = MaxHP; }
	int GetZpos() { return zpos; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }
	char* GetName() { return name; }
	void Damege(int damge) {
		HP -= damge;
		if (HP <= 0) {
			fill_info(50, 48, 200, 1, ' ', 15);
			Sleep(10);
			HP = MaxHP;
			DropMeso(Money);
			if (strcmp(form, " ") == 0) { gotoxy(88, 48); cout <<"어캐 찾았누?"; }
			else { gotoxy(88, 48); cout << Money << "원 획득!"; }
		}
		fill_info(38, 2, 20, 1, ' ', 15);
		if (strcmp(form, " ") != 0) {
			gotoxy(40, 1); cout << "[ " << name << " ]"; gotoxy(40, 2); cout << "( " << HP << "/" << MaxHP << " )";
		}
		
	}
	void DropMeso(int Money) {
		G_Meso += Money;
		cout << "\a";
	}
};
class Boss :public Mob {
	int MaxHP;
	int HP;
	int Money;
	int zpos, xpos, ypos;
	char name[50];
	Mob body[100];
	Mob Bullet[20];
public:
	Boss() :Bullet(),body(),MaxHP(10), HP(10), zpos(0), xpos(0), ypos(0) { strcpy_s(name, "미설정"); }

	char* GetName() { return name; }
	void PrintMob_Name() {
		for (int i = 0; i < 100; i++) {
			if (strcmp(body[i].GetName(), "미설정") != 0) {
				gotoxy(body[i].GetXpos(), body[i].GetYpos()); cout << body[i].Getform();
			}
		}
	}
	void Damege(int damge) {
		HP -= damge;
		if (HP <= 0) {
			HP = MaxHP;
			DropMeso(Money);

		}
	}
	void SetInfo(const char* Name,int Hp,int Meso) { 
		strcpy_s(name, Name); 
		Money = Meso;
		MaxHP = Hp;
		Hp = Hp;
	
	}
	int GetMaxHp() { return MaxHP; }
	Mob* Getbody() { return body; }
	Mob* GetBullet() { return Bullet; }
	void ReSetHp() {
		for (int i = 0; i < 50; i++) {
			body[i].ReSetHp();
		}
	}

};



