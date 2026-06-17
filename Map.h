#pragma once
#include<iostream>
#include"Portal.h"
#include"Mob.h"
#include"Window.h"
#include "player.h"
#include "BackGround.h"
class map {
	char name[20];
public:
	Potal portal[10];
	Mob mob[50];
	Mob Bullet[20];


	map(const char* Name) { strcpy_s(name, Name); }
	map() { strcpy_s(name, "미설정"); }
  virtual void MapPrint() {

		   for (int i = 0; i < 10; i++) {
			   if (strcmp(portal[i].GetName(), "미설정") == 0) continue;
			   portal[i].PrintPotal_Name();
			   for (int i = 0; i < 50; i++) {
				   if (strcmp(mob[i].GetName(), "미설정") == 0) continue;
				   mob[i].PrintMob_Name();
			   }
			  
		   }
	   
  }	Mob* GetBullet() { return Bullet; }
	Potal* GetPotal() { return portal; }
	Mob* GetMob() { return mob; }
	char* GetName() { return name; }
	virtual	void Shot() {}
	virtual void BulletMove(int x, int y) {}
	virtual int GetBulletcnt() { return 2; }
};

class map0 :public map { //초기화면

public:
	map0():map("철탄산 입구") {
		portal[1].SetInfo(1, 0, 5, 06); portal[1].SetName("미구현");   

		portal[2].SetInfo(2, 0, 28, 06); portal[2].SetName( "사냥터1 ");
		portal[3].SetInfo(3, 0, 48, 06); portal[3].SetName ("사냥터2 ");
		portal[4].SetInfo(4, 0, 68, 06); portal[4].SetName("사냥터3 ");

		portal[5].SetInfo(5, 0, 28, 44); portal[5].SetName("상점");
		portal[6].SetInfo(6, 0, 48, 44); portal[6].SetName("근력 강화");
		portal[7].SetInfo(7, 0, 68, 44); portal[7].SetName("보스");
		mob[0].SetInfo(10, 3, 0, 28, 15); mob[0].SetName_Form("테스트", "□");

	}
};
class map1 :public map { //미구현 11시방향

public:
	map1() :map("테스트맵") {
		portal[1].SetInfo(0, 1, 5, 06); portal[1].SetName("철탄산 입구");   
		mob[0].SetInfo(500, 10, 1, 28, 15); mob[0].SetName_Form("테트스", "□");

	}
};
class map2 :public map { //사냥터1

public:
	map2() :map("사냥터1") {
		portal[2].SetInfo(0, 2, 28, 06); portal[2].SetName("철탄산 입구");   
		mob[1].SetInfo(100, 40, 2, 28, 15); mob[1].SetName_Form("짱1돌", "□");
		mob[2].SetInfo(100, 40, 2, 48, 15); mob[2].SetName_Form("짱2돌", "□");
		mob[3].SetInfo(100, 40, 2, 68, 15); mob[3].SetName_Form("짱3돌", "□");

	}
};
class map3 :public map { //사냥터2

public:
	map3() :map("사냥터2") {
		portal[3].SetInfo(0, 3, 48, 06); portal[3].SetName("철탄산 입구");  

	}
};
class map4 :public map { //사냥터3

public:
	map4() :map("사냥터3") {
		portal[4].SetInfo(0, 4, 68, 06); portal[4].SetName("철탄산 입구");   

	}
};
class map5 :public map { //상점

public:
	map5() :map("상점") {
		portal[5].SetInfo(0, 5, 28, 44); portal[5].SetName("철탄산 입구");   
		
	}
};
class map6 :public map { //강화소

public:
	map6() :map("강화소") {
		portal[6].SetInfo(0, 6, 48, 44); portal[6].SetName("철탄산 입구");   
	}
};
class map7 :public map { //5시방향 보스
	Boss Jacoom;
	int Time = 0;
	int Bulletcnt = 0;
public:
	map7() :map("보스") { 
		Jacoom.SetInfo("자쿰",1000000,3000000);
		Jacoom.Getbody()[0].SetInfo(1000000, 300000, 7, 68, 15); Jacoom.Getbody()[0].SetName_Form("보스", "□");
		Jacoom.Getbody()[1].SetInfo(1000000, 300000, 7, 68, 16); Jacoom.Getbody()[1].SetName_Form("보스", "□");
		Jacoom.Getbody()[2].SetInfo(1000000, 300000, 7, 68, 17); Jacoom.Getbody()[2].SetName_Form("보스", "□");
		Jacoom.Getbody()[3].SetInfo(1000000, 300000, 7, 68, 18); Jacoom.Getbody()[3].SetName_Form("보스", "□");
		Jacoom.Getbody()[4].SetInfo(1000000, 300000, 7, 28, 18); Jacoom.Getbody()[4].SetName_Form("보스", "□");
		
		portal[7].SetInfo(0, 7, 68, 44); portal[7].SetName("철탄산 입구");   
		for (int i = 0; i < 50; i++) 
			mob[i] = Jacoom.Getbody()[i];
	}
	void Shot() {
			Jacoom.GetBullet()[0].SetInfo(1000, 0, 7, 5, 5); Jacoom.GetBullet()[0].SetName_Form("보스", "●");
			Jacoom.GetBullet()[1].SetInfo(1000, 0, 7, 90, 5); Jacoom.GetBullet()[1].SetName_Form("보스", "●");
			Jacoom.GetBullet()[2].SetInfo(1000, 0, 7, 5, 40); Jacoom.GetBullet()[2].SetName_Form("보스", "●");
			Jacoom.GetBullet()[3].SetInfo(1000, 0, 7, 90, 40); Jacoom.GetBullet()[3].SetName_Form("보스", "●");
			for (int i = 0; i < 20; i++)
				Bullet[i] = Jacoom.GetBullet()[i];
	}
	void BulletMove(int x2, int y2) {
		if (Time > 5) {//5
			for (int i = 0; i < 20; i++) {
				if (strcmp(Jacoom.GetBullet()[i].GetName(), "미설정") == 0)continue;
				fill_info(Jacoom.GetBullet()[i].GetXpos(), Jacoom.GetBullet()[i].GetYpos(), 2, 1, ' ', 15);
				int x1 = Jacoom.GetBullet()[i].GetXpos();
				int y1 = Jacoom.GetBullet()[i].GetYpos();
				int x3 = x2 - x1;
				int y3 = y2 - y1;
				float s = (float)(y3) / (float)(x3);
				gotoxy(5, 34); cout << "x2y2 :(" << x2 << ", " << y2 << ")" << "  x1y1 :(" << x1 << ", " << y1 << "), s: " << s;

				if (x3 > 0 && y3 > 0) {
					if (s > 0 && s <= 0.2)  Jacoom.GetBullet()[i].Move(1, 0);
					if (s > 0.2 && s <= 2) Jacoom.GetBullet()[i].Move(1, 1);
					if (s > 2) Jacoom.GetBullet()[i].Move(0, 1);
				}
				if (x3 < 0 && y3 < 0) {
					if (s > 0 && s <= 0.2)  Jacoom.GetBullet()[i].Move(-1, 0);
					if (s > 0.2 && s <= 2) Jacoom.GetBullet()[i].Move(-1, -1);
					if (s > 2) Jacoom.GetBullet()[i].Move(0, -1);
				}

				if (x3 < 0 && y3 > 0) {
					if (s < 0 && s >= -0.2) Jacoom.GetBullet()[i].Move(-1, 0);
					if (s < -0.2 && s >= -2) Jacoom.GetBullet()[i].Move(-1, 1);
					if (s < -2) Jacoom.GetBullet()[i].Move(0, 1);
				}
				if (x3 > 0 && y3 < 0) {
					if (s < 0 && s >= -0.2) Jacoom.GetBullet()[i].Move(1, 0);
					if (s < -0.2 && s >= -2) Jacoom.GetBullet()[i].Move(1, -1);
					if (s < -2) Jacoom.GetBullet()[i].Move(0, -1);
				}
				if (y3 == 0 && x3 > 0) Jacoom.GetBullet()[i].Move(0, 1);
				if (y3 == 0 && x3 < 0) Jacoom.GetBullet()[i].Move(0, -1);
				if (y3 > 0 && x3 == 0) Jacoom.GetBullet()[i].Move(1, 0);
				if (y3 < 0 && x3 == 0) Jacoom.GetBullet()[i].Move(-1, 0);

				if (x3 == 0 && y3 == 0) {
					Jacoom.GetBullet()[i].SetName_Form("미설정", "●");	
					Bulletcnt = 0;
				}
				Time = 0;
				
			}
		}
		else Time++;
		for (int i = 0; i < 20; i++) {
			if (strcmp(Jacoom.GetBullet()[i].GetName(), "미설정") != 0) Bulletcnt++;
		}
		if (Bulletcnt == 0) {
			Shot();
		}
	}
	int GetBulletcnt() { return Bulletcnt; }
	void MapPrint() {
		for (int i = 0; i < 10; i++) {
			if (strcmp(portal[i].GetName(), "미설정") == 0) continue;
			portal[i].PrintPotal_Name();
		}
		for(int i=0;i<50;i++){
			if (strcmp(Jacoom.Getbody()[i].GetName(), "미설정") == 0)continue; 
				Jacoom.Getbody()[i].PrintMob_Name();
		}
		for (int i = 0; i < 20; i++) {
			if (strcmp(Jacoom.GetBullet()[i].GetName(), "미설정") == 0) continue;
				Jacoom.GetBullet()[i].PrintMob_Name();
		}
		
		
	}
	Boss GetMob() { return Jacoom; }
	

};
class map8 :public map { //강화성공맵

public:
	map8() :map("강화 성공") {
		mob[8].SetInfo(1, 0, 8, 48, 15); mob[8].SetName_Form("강화 성공", " ");
		mob[9].SetInfo(1, 0, 8, 28, 20); mob[9].SetName_Form("강화 성공", " ");
		mob[10].SetInfo(1, 0, 8, 68, 20); mob[10].SetName_Form("강화 성공", " ");
		portal[8].SetInfo(0, 8, 48, 44); portal[8].SetName("철탄산 입구");
	}
}; class map9 :public map { //강화실패맵

public:
	map9() :map("강화 실패") {
		mob[9].SetInfo(1, 0, 9, 48, 15); mob[9].SetName_Form("강화 실패 ㅠㅠ", " ");
		mob[10].SetInfo(1, 0, 9, 28, 20); mob[10].SetName_Form("강화 실패 ㅠㅠ", " ");
		mob[11].SetInfo(1, 0, 9, 68, 20); mob[11].SetName_Form("강화 실패 ㅠㅠ", " ");
		portal[9].SetInfo(0, 9, 48, 44); portal[9].SetName("철탄산 입구");
	}
};

