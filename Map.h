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
	Mob mob[100];
	Mob Bullet[20];


	map(const char* Name) { strcpy_s(name, Name); }
	map() { strcpy_s(name, "미설정"); }
  virtual void MapPrint() {

		   for (int i = 0; i < 10; i++) {
			   if (strcmp(portal[i].GetName(), "미설정") == 0) continue;
			   portal[i].PrintPotal_Name();
			   for (int i = 0; i < 100; i++) {
				   if (strcmp(mob[i].GetName(), "미설정") == 0) continue;
				   mob[i].PrintMob_Name();
			   }
			  
		   }
	   
  }	Mob* GetBullet() { return Bullet; }
	Potal* GetPotal() { return portal; }
	virtual Mob* GetMob() { return mob; }
	virtual Boss GetBossMob() { Boss a; return a; }
	char* GetName() { return name; }
	virtual	void Shot() {}
	virtual void BossMove() {}
	virtual void BulletMove(int x, int y) {}
	virtual int GetBulletcnt() { return 2; }
};

class map0 :public map { //초기화면

public:
	map0():map("철탄산 입구") {
		portal[1].SetInfo(1, 0, 5, 06); portal[1].SetName("알바뛰기");   

		portal[2].SetInfo(2, 0, 28, 06); portal[2].SetName("사냥터1 ");
		portal[3].SetInfo(3, 0, 48, 06); portal[3].SetName("사냥터2 ");
		portal[4].SetInfo(4, 0, 68, 06); portal[4].SetName("사냥터3 ");

		portal[5].SetInfo(5, 0, 28, 44); portal[5].SetName("상점");
		portal[6].SetInfo(6, 0, 48, 44); portal[6].SetName("근력 강화");
		portal[7].SetInfo(7, 0, 68, 44); portal[7].SetName("보스");
		portal[8].SetInfo(0, 0, 87, 25); portal[8].SetName("세이브");
		portal[9].SetInfo(0, 0, 87, 25); portal[8].SetName("세이브");
		portal[0].SetInfo(11, 0, 83, 15); portal[0].SetName("게임 설명 다시보기");
		mob[0].SetInfo(10, 3, 0, 28, 15); mob[0].SetName_Form("잼민이", "□");

	}
};
class map1 :public map { //미구현 11시방향

public:
	map1() :map("상하차") {
		portal[1].SetInfo(0, 1, 5, 06); portal[1].SetName("철탄산 입구");   
		mob[0].SetInfo(22, 200, 1, 28, 15); mob[0].SetName_Form("", "□");
		mob[1].SetInfo(22, 200, 1, 29, 15); mob[1].SetName_Form("", "□");
		mob[2].SetInfo(22, 200, 1, 30, 15); mob[2].SetName_Form("", "□");
		mob[3].SetInfo(22, 200, 1, 28, 16); mob[3].SetName_Form("", "□");
		mob[4].SetInfo(22, 200, 1, 30, 16); mob[4].SetName_Form("", "□");
		mob[5].SetInfo(22, 200, 1, 28, 17); mob[5].SetName_Form("", "□");
		mob[6].SetInfo(22, 200, 1, 30, 17); mob[6].SetName_Form("", "□");

		mob[7].SetInfo(50, 500, 1, 27, 14); mob[7].SetName_Form("", "■");
		mob[8].SetInfo(50, 500, 1, 28, 14); mob[8].SetName_Form("", "■");
		mob[9].SetInfo(50, 500, 1, 29, 14); mob[9].SetName_Form("", "■");
		mob[10].SetInfo(50, 500, 1, 30, 14); mob[10].SetName_Form("", "■");
		mob[11].SetInfo(50, 500, 1, 31, 14); mob[11].SetName_Form("", "■");

		mob[12].SetInfo(50, 500, 1, 27, 15); mob[12].SetName_Form("", "■");
		mob[13].SetInfo(50, 500, 1, 31, 15); mob[13].SetName_Form("", "■");

		mob[14].SetInfo(50, 500, 1, 27, 16); mob[14].SetName_Form("", "■");
		mob[15].SetInfo(50, 500, 1, 31, 16); mob[15].SetName_Form("", "■");

		mob[21].SetInfo(50, 500, 1, 27, 17); mob[21].SetName_Form("", "■");
		mob[22].SetInfo(50, 500, 1, 31, 17); mob[22].SetName_Form("", "■");

		mob[16].SetInfo(50, 500, 1, 27, 18); mob[16].SetName_Form("", "■");
		mob[17].SetInfo(50, 500, 1, 28, 18); mob[17].SetName_Form("↑작업장↑", "■");
		mob[19].SetInfo(50, 500, 1, 30, 18); mob[19].SetName_Form("", "■");
		mob[20].SetInfo(50, 500, 1, 31, 18); mob[20].SetName_Form("", "■");
		
		mob[18].SetInfo(0, 0, 1, 61, 18); mob[18].SetName_Form("빨리 돈벌자~", "");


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
		mob[1].SetInfo(300, 150, 3, 28, 15); mob[1].SetName_Form("철", "▥");
		mob[2].SetInfo(300, 150, 3, 48, 15); mob[2].SetName_Form("철", "▥");
		mob[3].SetInfo(300, 150, 3, 68, 15); mob[3].SetName_Form("철", "▥");

		mob[4].SetInfo(500, 300, 3, 28, 40); mob[4].SetName_Form("은", "▣");
		mob[5].SetInfo(500, 300, 3, 48, 40); mob[5].SetName_Form("은", "▣");
		mob[6].SetInfo(500, 300, 3, 68, 40); mob[6].SetName_Form("은", "▣");
	}
};
class map4 :public map { //사냥터3

public:
	map4() :map("사냥터3") {
		portal[4].SetInfo(0, 4, 68, 06); portal[4].SetName("철탄산 입구");
		mob[1].SetInfo(800, 600, 4, 28, 15); mob[1].SetName_Form("금", "■");
		mob[2].SetInfo(800, 600, 4, 48, 15); mob[2].SetName_Form("금", "■");
		mob[3].SetInfo(800, 600, 4, 68, 15); mob[3].SetName_Form("금", "■");

		mob[4].SetInfo(1200, 1000, 4, 28, 40); mob[4].SetName_Form("다이아몬드", "◈");
		mob[5].SetInfo(1200, 1000, 4, 48, 40); mob[5].SetName_Form("다이아몬드", "◈");
		mob[6].SetInfo(1200, 1000, 4, 68, 40); mob[6].SetName_Form("다이아몬드", "◈");
	}
};
class map5 :public map { //상점

public:
	map5() :map("상점") {
		portal[5].SetInfo(0, 5, 28, 44); portal[5].SetName("철탄산 입구");   
		portal[0].SetInfo(5, 5, 68, 24); portal[0].SetName("사거리 증가");
		portal[1].SetInfo(5, 5, 68, 30); portal[1].SetName("단기간 근력강화");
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
	int Time2 = 0;
	int Bulletcnt = 0;
	int cnt = 0;
public:
	map7() :map("보스") { 
		Jacoom.SetInfo("자쿰",1000000,3000000);		
		Jacoom.Getbody()[0].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 6); Jacoom.Getbody()[0].SetName_Form("보스", "■");//몸통
		Jacoom.Getbody()[1].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 48, 6); Jacoom.Getbody()[1].SetName_Form("보스", "■");
		Jacoom.Getbody()[2].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 49, 6); Jacoom.Getbody()[2].SetName_Form("보스", "■");
		Jacoom.Getbody()[3].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 50, 6); Jacoom.Getbody()[3].SetName_Form("보스", "■");
		Jacoom.Getbody()[4].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 6); Jacoom.Getbody()[4].SetName_Form("보스", "■");

		Jacoom.Getbody()[5].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 7); Jacoom.Getbody()[5].SetName_Form("보스", "■");//옆구리
		Jacoom.Getbody()[6].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 7); Jacoom.Getbody()[6].SetName_Form("보스", "■");
		Jacoom.Getbody()[7].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 8); Jacoom.Getbody()[7].SetName_Form("보스", "■");
		Jacoom.Getbody()[8].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 8); Jacoom.Getbody()[8].SetName_Form("보스", "■");
		Jacoom.Getbody()[9].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 9); Jacoom.Getbody()[9].SetName_Form("보스", "■");
		Jacoom.Getbody()[10].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 9); Jacoom.Getbody()[10].SetName_Form("보스", "■");
		Jacoom.Getbody()[11].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 10); Jacoom.Getbody()[11].SetName_Form("보스", "■");
		Jacoom.Getbody()[12].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 10); Jacoom.Getbody()[12].SetName_Form("보스", "■");
		Jacoom.Getbody()[13].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 11); Jacoom.Getbody()[13].SetName_Form("보스", "■");
		Jacoom.Getbody()[14].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 11); Jacoom.Getbody()[14].SetName_Form("보스", "■");
		Jacoom.Getbody()[15].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 12); Jacoom.Getbody()[15].SetName_Form("보스", "■");
		Jacoom.Getbody()[16].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 12); Jacoom.Getbody()[16].SetName_Form("보스", "■");
		Jacoom.Getbody()[17].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 13); Jacoom.Getbody()[17].SetName_Form("보스", "■");
		Jacoom.Getbody()[18].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 13); Jacoom.Getbody()[18].SetName_Form("보스", "■");
		Jacoom.Getbody()[19].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 45, 14); Jacoom.Getbody()[19].SetName_Form("보스", "■");
		Jacoom.Getbody()[20].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 53, 14); Jacoom.Getbody()[20].SetName_Form("보스", "■");	
		Jacoom.Getbody()[21].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 16); Jacoom.Getbody()[21].SetName_Form("보스", "■");
		Jacoom.Getbody()[22].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 15); Jacoom.Getbody()[22].SetName_Form("보스", "■");
		Jacoom.Getbody()[23].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 16); Jacoom.Getbody()[23].SetName_Form("보스", "■");
		Jacoom.Getbody()[24].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 17); Jacoom.Getbody()[24].SetName_Form("보스", "■");
		Jacoom.Getbody()[25].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 44, 14); Jacoom.Getbody()[25].SetName_Form("보스", "■");
		Jacoom.Getbody()[26].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 15); Jacoom.Getbody()[26].SetName_Form("보스", "■");
		Jacoom.Getbody()[28].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 17); Jacoom.Getbody()[28].SetName_Form("보스", "■");
		Jacoom.Getbody()[29].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 14); Jacoom.Getbody()[29].SetName_Form("보스", "■");
		Jacoom.Getbody()[30].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 17); Jacoom.Getbody()[30].SetName_Form("보스", "■");
		Jacoom.Getbody()[31].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 17); Jacoom.Getbody()[31].SetName_Form("보스", "■");
		Jacoom.Getbody()[32].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 14); Jacoom.Getbody()[32].SetName_Form("보스", "■");
		Jacoom.Getbody()[33].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 54, 14); Jacoom.Getbody()[33].SetName_Form("보스", "■");
		Jacoom.Getbody()[34].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 48, 14); Jacoom.Getbody()[34].SetName_Form("보스", "■");
		Jacoom.Getbody()[35].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 49, 14); Jacoom.Getbody()[35].SetName_Form("보스", "■");	
		Jacoom.Getbody()[36].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 50, 14); Jacoom.Getbody()[36].SetName_Form("보스", "■");
		Jacoom.Getbody()[37].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 48, 18); Jacoom.Getbody()[37].SetName_Form("보스", "■");
		Jacoom.Getbody()[38].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 49, 18); Jacoom.Getbody()[38].SetName_Form("보스", "■");
		Jacoom.Getbody()[39].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 50, 18); Jacoom.Getbody()[39].SetName_Form("보스", "■");	
		Jacoom.Getbody()[40].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 18); Jacoom.Getbody()[40].SetName_Form("보스", "■");
		Jacoom.Getbody()[41].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 18); Jacoom.Getbody()[41].SetName_Form("보스", "■");
		Jacoom.Getbody()[42].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 19); Jacoom.Getbody()[42].SetName_Form("보스", "■");
		Jacoom.Getbody()[43].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 19); Jacoom.Getbody()[43].SetName_Form("보스", "■");
		Jacoom.Getbody()[44].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 20); Jacoom.Getbody()[44].SetName_Form("보스", "■");
		Jacoom.Getbody()[45].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 20); Jacoom.Getbody()[45].SetName_Form("보스", "■");
		Jacoom.Getbody()[46].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 19); Jacoom.Getbody()[46].SetName_Form("보스", "■");
		Jacoom.Getbody()[47].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 19); Jacoom.Getbody()[47].SetName_Form("보스", "■");
		Jacoom.Getbody()[48].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 47, 21); Jacoom.Getbody()[48].SetName_Form("보스", "■");
		Jacoom.Getbody()[49].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 51, 21); Jacoom.Getbody()[49].SetName_Form("보스", "■");
		Jacoom.Getbody()[50].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 46, 18); Jacoom.Getbody()[50].SetName_Form("보스", "■");
		Jacoom.Getbody()[51].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 52, 18); Jacoom.Getbody()[51].SetName_Form("보스", "■");		
		Jacoom.Getbody()[52].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 48, 21); Jacoom.Getbody()[52].SetName_Form("보스", "■");
		Jacoom.Getbody()[53].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 50, 21); Jacoom.Getbody()[53].SetName_Form("보스", "■");
		Jacoom.Getbody()[54].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 14); Jacoom.Getbody()[54].SetName_Form("보스", "■");
		Jacoom.Getbody()[54].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 14); Jacoom.Getbody()[54].SetName_Form("보스", "■");
		Jacoom.Getbody()[55].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 15); Jacoom.Getbody()[55].SetName_Form("보스", "■");
		Jacoom.Getbody()[56].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 16); Jacoom.Getbody()[56].SetName_Form("보스", "■");
		Jacoom.Getbody()[57].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 17); Jacoom.Getbody()[57].SetName_Form("보스", "■");
		Jacoom.Getbody()[58].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 14); Jacoom.Getbody()[58].SetName_Form("보스", "■");
		Jacoom.Getbody()[59].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 15); Jacoom.Getbody()[59].SetName_Form("보스", "■");
		Jacoom.Getbody()[60].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 16); Jacoom.Getbody()[60].SetName_Form("보스", "■");
		Jacoom.Getbody()[61].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 17); Jacoom.Getbody()[61].SetName_Form("보스", "■");

		Jacoom.Getbody()[62].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 8); Jacoom.Getbody()[62].SetName_Form("보스", "■");
		Jacoom.Getbody()[63].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 7); Jacoom.Getbody()[63].SetName_Form("보스", "■");
		Jacoom.Getbody()[64].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 6); Jacoom.Getbody()[64].SetName_Form("보스", "■");
		Jacoom.Getbody()[65].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 5); Jacoom.Getbody()[65].SetName_Form("보스", "■");

		Jacoom.Getbody()[66].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 8); Jacoom.Getbody()[66].SetName_Form("보스", "■");
		Jacoom.Getbody()[67].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 7); Jacoom.Getbody()[67].SetName_Form("보스", "■");
		Jacoom.Getbody()[68].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 6); Jacoom.Getbody()[68].SetName_Form("보스", "■");
		Jacoom.Getbody()[69].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 5); Jacoom.Getbody()[69].SetName_Form("보스", "■");
		Jacoom.Getbody()[70].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 44, 8); Jacoom.Getbody()[70].SetName_Form("보스", "■");
		Jacoom.Getbody()[71].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 54, 8); Jacoom.Getbody()[71].SetName_Form("보스", "■");

		Jacoom.Getbody()[72].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 44, 10); Jacoom.Getbody()[72].SetName_Form("보스", "■");
		Jacoom.Getbody()[73].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 54, 10); Jacoom.Getbody()[73].SetName_Form("보스", "■");
		Jacoom.Getbody()[74].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 10); Jacoom.Getbody()[74].SetName_Form("보스", "■");
		Jacoom.Getbody()[75].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 10); Jacoom.Getbody()[75].SetName_Form("보스", "■");

		Jacoom.Getbody()[76].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 44, 12); Jacoom.Getbody()[76].SetName_Form("보스", "■");
		Jacoom.Getbody()[77].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 54, 12); Jacoom.Getbody()[77].SetName_Form("보스", "■");
		Jacoom.Getbody()[78].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 43, 12); Jacoom.Getbody()[78].SetName_Form("보스", "■");
		Jacoom.Getbody()[79].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 55, 12); Jacoom.Getbody()[79].SetName_Form("보스", "■");

		Jacoom.Getbody()[80].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 42, 10); Jacoom.Getbody()[80].SetName_Form("보스", "■");
		Jacoom.Getbody()[81].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 56, 10); Jacoom.Getbody()[81].SetName_Form("보스", "■");
		Jacoom.Getbody()[82].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 42, 12); Jacoom.Getbody()[82].SetName_Form("보스", "■");
		Jacoom.Getbody()[83].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 56, 12); Jacoom.Getbody()[83].SetName_Form("보스", "■");

		Jacoom.Getbody()[84].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 48, 17); Jacoom.Getbody()[84].SetName_Form("보스", "●");
		Jacoom.Getbody()[85].SetInfo(Jacoom.GetMaxHp(), 300000, 7, 50, 17); Jacoom.Getbody()[85].SetName_Form("보스", "●");

		portal[7].SetInfo(0, 7, 68, 44); portal[7].SetName("철탄산 입구");   
		for (int i = 0; i < 100; i++) 
			mob[i] = Jacoom.Getbody()[i];
	}
	
	void Shot() {
			Jacoom.GetBullet()[0].SetInfo(100000, 0, 7, 25, 25); Jacoom.GetBullet()[0].SetName_Form("보스", "●");
			Jacoom.GetBullet()[1].SetInfo(100000, 0, 7, 70,25); Jacoom.GetBullet()[1].SetName_Form("보스", "●");
			Jacoom.GetBullet()[2].SetInfo(100000, 0, 7, 30, 45); Jacoom.GetBullet()[4].SetName_Form("보스", "●");
			Jacoom.GetBullet()[3].SetInfo(100000, 0, 7, 55, 45); Jacoom.GetBullet()[5].SetName_Form("보스", "●");
			Jacoom.GetBullet()[4].SetInfo(100000, 0, 7, 30, 10); Jacoom.GetBullet()[6].SetName_Form("보스", "●");
			Jacoom.GetBullet()[5].SetInfo(100000, 0, 7, 65, 10); Jacoom.GetBullet()[7].SetName_Form("보스", "●");
			for (int i = 0; i < 20; i++)
				Bullet[i] = Jacoom.GetBullet()[i];
	}/*
	void BossMove() {
		if (Time2 > 10 && (cnt < 10 || cnt >=30) ) {
			for (int i = 0; i < 100; i++) {
				Jacoom.Getbody()[i].Move(-1, 0);
				fill_info(Jacoom.Getbody()[i].GetXpos()+1, Jacoom.Getbody()[i].GetYpos(), 2, 1, ' ', 15);
				Time2 = 0;
			}
			cnt++;
		}
		else if (Time2 > 10 && cnt >= 10 ) {
			for (int i = 0; i < 100; i++) {
				Jacoom.Getbody()[i].Move(1, 0);
				fill_info(Jacoom.Getbody()[i].GetXpos()-1, Jacoom.Getbody()[i].GetYpos(), 2, 1, ' ', 15);
				Time2 = 0;
			}
			cnt++;
		}
		else Time2++;
		if (cnt >= 20) cnt = 0;
		for (int i = 0; i < 100; i++)
			mob[i] = Jacoom.Getbody()[i];
	}*/
	void BulletMove(int x2, int y2) {
		gotoxy(x2, y2); cout << "※";
		if (Time > 0) {//5
			for (int i = 0; i < 20; i++) {
				if (strcmp(Jacoom.GetBullet()[i].GetName(), "미설정") == 0)continue;
				MapPrint();
				fill_info(Jacoom.GetBullet()[i].GetXpos(), Jacoom.GetBullet()[i].GetYpos(), 2, 1, ' ', 15);
				int x1 = Jacoom.GetBullet()[i].GetXpos();
				int y1 = Jacoom.GetBullet()[i].GetYpos();
				int x3 = x2 - x1; //플레이어 - 불릿
				int y3 = y2 - y1;
				float s = (float)(y3) / (float)(x3);
				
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
				if (y3 == 0 && x3 > 0) Jacoom.GetBullet()[i].Move(1, 0);
				if (y3 == 0 && x3 < 0) Jacoom.GetBullet()[i].Move(-1, 0); //플42      불46 = -4
				if (y3 > 0 && x3 == 0) Jacoom.GetBullet()[i].Move(0, 1);
				if (y3 < 0 && x3 == 0) Jacoom.GetBullet()[i].Move(0, -1);

				if (x3 == 0 && y3 == 0) {
					Jacoom.GetBullet()[i].SetName_Form("미설정", "●");	
					Jacoom.GetBullet()[i].SetInfo(Jacoom.GetBullet()[i].GetMaxHp(), Jacoom.GetBullet()[i].GetMeso(), 0, 0, 0);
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
			fill_info(x2, y2, 2, 1, ' ', 15);
		}
	}
	int GetBulletcnt() { return Bulletcnt; }
	void MapPrint() {
		for (int i = 0; i < 20; i++)
			Bullet[i] = Jacoom.GetBullet()[i];
		for (int i = 0; i < 10; i++) {
			if (strcmp(portal[i].GetName(), "미설정") == 0) continue;
			portal[i].PrintPotal_Name();
		}
		for(int i=0;i<100;i++){
			if (strcmp(Jacoom.Getbody()[i].GetName(), "미설정") == 0)continue; 
				Jacoom.Getbody()[i].PrintMob_Name();
		}
		for (int i = 0; i < 20; i++) {
			if (strcmp(Jacoom.GetBullet()[i].GetName(), "미설정") == 0) continue;
				Jacoom.GetBullet()[i].PrintMob_Name();
		}
		
		
	}
	Mob* GetMob() { return Jacoom.Getbody(); }
	

};
class map8 :public map { //강화성공맵

public:
	map8() :map("강화 성공") {
		mob[8].SetInfo(1000, 0, 8, 48, 15); mob[8].SetName_Form("강화 성공", " ");
		mob[9].SetInfo(1000, 0, 8, 28, 20); mob[9].SetName_Form("강화 성공", " ");
		mob[10].SetInfo(1000, 0, 8, 68, 20); mob[10].SetName_Form("강화 성공", " ");
		portal[8].SetInfo(0, 8, 48, 44); portal[8].SetName("철탄산 입구");
	}
}; 
class map9 :public map { //강화실패맵

public:
	map9() :map("강화 실패") {
		mob[9].SetInfo(1000, 0, 9, 48, 15); mob[9].SetName_Form("강화 실패 ㅠㅠ", " ");
		mob[10].SetInfo(1000, 0, 9, 28, 20); mob[10].SetName_Form("강화 실패 ㅠㅠ", " ");
		mob[11].SetInfo(1000, 0, 9, 68, 20); mob[11].SetName_Form("강화 실패 ㅠㅠ", " ");
		portal[9].SetInfo(0, 9, 48, 44); portal[9].SetName("철탄산 입구");
	}
};
class map10 :public map { //레이드 실패

public:
	map10() :map("보스 실패") {
		mob[0].SetInfo(1000, 0, 10, 48, 15); mob[0].SetName_Form("보스 실패", " ");
		mob[1].SetInfo(1000, 0, 10, 28, 20); mob[1].SetName_Form("보스 실패", " ");
		mob[2].SetInfo(1000, 0, 10, 68, 20); mob[2].SetName_Form("보스 실패", " ");
		portal[0].SetInfo(0, 10, 48, 44); portal[0].SetName("철탄산 입구");
	}
};
class map11 :public map { //설명서
public:
	map11() :map("게임 설명") {
		mob[1].SetInfo(1000, 0, 10, 28, 17); mob[1].SetName_Form("@ @", "");
		mob[2].SetInfo(1000, 0, 10, 28, 19); mob[2].SetName_Form("@ @", "");
		mob[0].SetInfo(1000, 0, 10, 28, 15); mob[0].SetName_Form("a : 공격", "");
		mob[3].SetInfo(1000, 0, 10, 28, 25); mob[3].SetName_Form("b : 철탄산 입구로", "");
		mob[4].SetInfo(1000, 0, 10, 28, 23); mob[4].SetName_Form("e : 10000원 추가", "");
		mob[5].SetInfo(1000, 0, 10, 28, 21); mob[5].SetName_Form("f : 플레이어 색 변경", "");
		mob[6].SetInfo(1000, 0, 10, 28, 27); mob[6].SetName_Form("<주의> 강종시 세이브 안됨", "");
		mob[7].SetInfo(1000, 0, 10, 28, 29); mob[7].SetName_Form("+,- : 속도 조절 (1이 빠른거임)", "");

		mob[8].SetInfo(1000, 0, 10, 35, 12); mob[8].SetName_Form("< 게 임 설 명 >", "");
		portal[0].SetInfo(0, 11, 48, 44); portal[0].SetName("철탄산 입구");
	}
};
class map12 : public map{ //처치 성공

public:
	map12() :map("보스 처치 성공") {
		mob[0].SetInfo(1000, 0, 10, 48, 15); mob[0].SetName_Form("보스 처치 성공", " ");
		mob[1].SetInfo(1000, 0, 10, 28, 20); mob[1].SetName_Form("보스 처치 성공", " ");
		mob[2].SetInfo(1000, 0, 10, 68, 20); mob[2].SetName_Form("보스 처치 성공", " ");
		portal[0].SetInfo(0, 10, 48, 44); portal[0].SetName("철탄산 입구");
	}
};

