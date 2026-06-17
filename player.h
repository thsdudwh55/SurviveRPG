#pragma once
#include<iostream>
//#include "Portal.h"
//#include "Mob.h"
#include "Map.h"
#include <math.h>
#include<time.h>
using namespace std;
int color = 112;
int Delay = 16;
class Player {
	int zpos;
	int xpos;
	int ypos;
	int Damege;
	int Waponpos;
	int grade;
	int HP;
	int distance;

	map0 Map0; map1 Map1; map2 Map2; map3 Map3; map4 Map4; map5 Map5; map6 Map6; map7 Map7; map8 Map8; map9 Map9; map10 Map10; map11 Map11; map12 Map12;
	map Map[13] = { Map0,Map1,Map2,Map3,Map4,Map5,Map6,Map7,Map8,Map9,Map10,Map11,Map12 };

public:
	Player() :zpos(0), xpos(0), ypos(0), Damege(1), Waponpos(0), grade(0), HP(100),distance(1) {}
	Player(int z, int x, int y) :zpos(z), xpos(x), ypos(y), Damege(1), Waponpos(0),grade(0),HP(100), distance(1) {}
	map* mapH() {return Map; }
	void ReSetHP() { HP = 100; }
	void Minus_HP() {
		HP--;
		HP--;
		HP--;
		HP--;
		HP--;
		HP--;
		HP--;
		HP--;
		HP--;
	}
	void MoveLeft() {
		xpos--;
		for (int i = 0; i < 100; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				xpos++; return;
			}
		}
		if (xpos > 2) {
		//	fill_info(GetXpos(), GetYpos(), 2, 1, ' ', color); //플레이어
		//	Sleep(16);
		//fill_info(GetXpos() + 1, GetYpos(), 2, 1, ' ', 15);
		}
		else xpos++;
	}
	void MoveRight() {
		xpos++;
		for (int i = 0; i < 100; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				xpos--; return;
			}
		}
		if (xpos < 93) {
		//	fill_info(GetXpos(), GetYpos(), 2, 1, ' ', color); //플레이어
		//	Sleep(Delay);
		//	fill_info(GetXpos() - 1, GetYpos(), 2, 1, ' ', 15);
		}
		else xpos--;
	}
	void MoveDown() {
		ypos++;
		for (int i = 0; i < 100; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				ypos--; return;
			}
		}
		if (ypos < 47) {
		//	fill_info(GetXpos(), GetYpos(), 2, 1, ' ', color); //플레이어
		//	Sleep(Delay);
		//	fill_info(GetXpos(), GetYpos() - 1, 2, 1, ' ', 15);
		}
		else ypos--;
	}
	void MoveUp() {
		ypos--;
		for (int i = 0; i < 100; i++) {
			if (GetZpos() == Map[GetZpos()].GetMob()[i].GetZpos() &&
				GetXpos() == Map[GetZpos()].GetMob()[i].GetXpos() &&
				GetYpos() == Map[GetZpos()].GetMob()[i].GetYpos()) {
				ypos++; return;
			}
		}
		if (ypos > 3) {
		//	fill_info(GetXpos(), GetYpos(), 2, 1, ' ', color); //플레이어
		//	Sleep(Delay);
		//	fill_info(GetXpos(), GetYpos() + 1, 2, 1, ' ', 15);
		}
		else ypos++;
	}
	

	void TelePort(int z, int x, int y) {
		zpos = z;
		xpos = x;
		ypos = y;
	}
	void BossReSetHP() { 
		if(zpos==0)
			Map[7].GetMob()[0].ReSetHp(); 
	}
	void Attack() {
		DelWA();
		Waponpos = (++Waponpos) % 8;
		Print();
		for (int i = -distance; i <= distance; i++) {
			for (int j = - distance; j <= distance; j++) {
				for (int k = 0; k < 100; k++) {
					if (zpos == Map[zpos].GetMob()[k].GetZpos() &&
						xpos + i == Map[zpos].GetMob()[k].GetXpos() &&
						ypos + j == Map[zpos].GetMob()[k].GetYpos()) {
						if (strcmp(Map[zpos].GetMob()[k].GetName(), "보스") == 0) {
							Map[zpos].GetMob()[0].Damege(Damege);
							
						}
						else {
							Map[zpos].GetMob()[k].Damege(Damege);
						}
					}
				}
			}
		}
	}
	void Updistance() {
		distance++; 
		if (distance >= 6) distance = 6;
	}
	void Print() {
		//int i;

		switch (Waponpos) {
		case 0: for (int i = distance; i > 0; i--) {
			gotoxy(xpos - i, ypos - i); cout << "★";
		} break;
		case 1: for (int i = distance; i > 0; i--) {
			gotoxy(xpos - 0, ypos - i); cout << "☆";
		} break;
		case 2:for (int i = distance; i > 0; i--) {
			gotoxy(xpos + i, ypos - i); cout << "★";
		} break;

		case 3: for (int i = distance; i > 0; i--) {
			gotoxy(xpos + i, ypos - 0); cout << "☆";
		} break;

		case 4: for (int i = distance; i > 0; i--) {
			gotoxy(xpos + i, ypos + i); cout << "★";
		} break;
		case 5:for (int i = distance; i > 0; i--) {
			gotoxy(xpos - 0, ypos + i); cout << "☆";
		} break;
		case 6:for (int i = distance; i > 0; i--) {
			gotoxy(xpos - i, ypos + i); cout << "★";
		} break;

		case 7:for (int i = distance; i > 0; i--) {
			gotoxy(xpos - i, ypos - 0); cout << "☆";
		} break;
			/*
		case 0: gotoxy(xpos - 1, ypos - 1); cout << "★";  if (distance == 2) { gotoxy(xpos - 2, ypos - 2); cout << "☆"; } break;
		case 1: gotoxy(xpos, ypos - 1); cout << "☆";	  if (distance == 2) { gotoxy(xpos - 0, ypos - 2); cout << "★"; } break;
		case 2: gotoxy(xpos + 1, ypos - 1); cout << "★";  if (distance == 2) { gotoxy(xpos + 2, ypos - 2); cout << "☆"; }break;

		case 3: gotoxy(xpos + 1, ypos); cout << "☆";	 if (distance == 2) { gotoxy(xpos + 2, ypos); cout << "★"; } break;

		case 4: gotoxy(xpos + 1, ypos + 1); cout << "★";  if (distance == 2) { gotoxy(xpos + 2, ypos + 2); cout << "☆"; }break;
		case 5: gotoxy(xpos, ypos + 1); cout << "☆";	  if (distance == 2) { gotoxy(xpos - 0, ypos + 2); cout << "★"; } break;
		case 6: gotoxy(xpos - 1, ypos + 1); cout << "★";  if (distance == 2) { gotoxy(xpos - 2, ypos + 2); cout << "☆"; } break;

		case 7: gotoxy(xpos - 1, ypos); cout << "☆";	 if (distance == 2) { gotoxy(xpos - 2, ypos); cout << "★"; } break;
		*/
		}
	}
	void DelWA() {
				  switch (Waponpos) {
				  case 0:for (int i = distance; i > 0; i--) {
					  fill_info(xpos - i, ypos - i, 2, 1, ' ', 15);
				  }  break;
				  case 1:for (int i = distance; i > 0; i--) {
					  fill_info(xpos, ypos - i, 2, 1, ' ', 15);
				  }  break;

				  case 2: for (int i = distance; i > 0; i--) {
					  fill_info(xpos + i, ypos - i, 2, 1, ' ', 15);
				  } break;
				  case 3: for (int i = distance; i > 0; i--) {
					  fill_info(xpos + i, ypos, 2, 1, ' ', 15);
				  } break;
				  case 4: for (int i = distance; i > 0; i--) {
					  fill_info(xpos + i, ypos + i, 2, 1, ' ', 15);
				  } break;

				  case 5:for (int i = distance; i > 0; i--) {
					  fill_info(xpos, ypos + i, 2, 1, ' ', 15);
				  } break;

				  case 6: for (int i = distance; i > 0; i--) {
					  fill_info(xpos - i, ypos + i, 2, 1, ' ', 15);
				  } break;
				  case 7:for (int i = distance; i > 0; i--) {
					  fill_info(xpos - i, ypos, 2, 1, ' ', 15);
				  } break;

		}
				  /*
		switch (Waponpos) {
		case 0: fill_info(xpos - 1, ypos - 1, 2, 1, ' ', 15);  break;
		case 1:fill_info(xpos, ypos - 1, 2, 1, ' ', 15);  break;

		case 2: fill_info(xpos + 1, ypos - 1, 2, 1, ' ', 15);  break;
		case 3: fill_info(xpos + 1, ypos, 2, 1, ' ', 15);  break;
		case 4: fill_info(xpos + 1, ypos + 1, 2, 1, ' ', 15);  break;

		case 5: fill_info(xpos, ypos + 1, 2, 1, ' ', 15);  break;

		case 6: fill_info(xpos - 1, ypos + 1, 2, 1, ' ', 15);  break;
		case 7: fill_info(xpos - 1, ypos, 2, 1, ' ', 15);  break;

		}*/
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
			if (strcmp(potal.GetName(), "근력 강화") == 0)  { //강화소
				if (G_Meso >= UpgradeCost(grade)) {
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
					TelePort(0, 47, 25); gotoxy(88, 48); cout <<" "<< abs(G_Meso - UpgradeCost(grade)) << "원 부족 ㅠ";

				}
			}
			else if (strcmp(potal.GetName(), "단기간 근력강화") == 0) { //강화소
				if (G_Meso >= UpgradeCost(grade)) {
					fill_info(50, 48, 200, 1, ' ', 15);
					gotoxy(88, 48); cout << UpgradeCost(grade) << "원 소모";
					G_Meso -= UpgradeCost(grade);
					int random = rand() % 99;
					if (random < 70 - (grade / 10) * 5) {
						grade++;
						CalculateDamage(grade);
						TelePort(5, 68, 30); //강화성공맵
					}
					else {
						TelePort(5, 68, 30);//강화실패맵
					}
				}
				else {
					fill_info(50, 48, 200, 1, ' ', 15);
					TelePort(0, 47, 25); gotoxy(88, 48); cout << abs(G_Meso - UpgradeCost(grade)) << "원 부족 ㅠ";

				}
			}
			else if (strcmp(potal.GetName(), "사거리 증가") == 0) {
				if (distance == 1) { if (G_Meso >= 30000) { G_Meso -= 30000; distance++; } else { gotoxy(88, 48); cout << abs(G_Meso - 30000) << "원 부족 ㅠ"; } }
				else if (distance == 2) { if (G_Meso >= 60000) { G_Meso -= 30000; distance++; } else { gotoxy(88, 48); cout << abs(G_Meso - 60000) << "원 부족 ㅠ"; } }
				else if (distance == 3) { if (G_Meso >= 90000) { G_Meso -= 30000; distance++; } else { gotoxy(88, 48); cout << abs(G_Meso - 90000) << "원 부족 ㅠ"; } }
				else if (distance == 4) { if (G_Meso >= 120000) { G_Meso -= 30000; distance++; } else { gotoxy(88, 48); cout << abs(G_Meso - 120000) << "원 부족 ㅠ"; } }
				else if (distance == 5) { if (G_Meso >= 150000) { G_Meso -= 30000; distance++; } else { gotoxy(88, 48); cout << abs(G_Meso - 150000) << "원 부족 ㅠ"; } }
				else if (distance == 6) { gotoxy(88, 48); cout << "최대 사거리";  }
				
				TelePort(5, 47, 25);
			}
			else if (strcmp(potal.GetName(), "세이브") == 0) {
				Save(); gotoxy(88, 48); cout << " 세이브 완료!";
				TelePort(0, 47, 25);
			}

			else TelePort(potal.GetDepar(), 47, 25);
		}
	}
	int UpgradeCost(int Grade) {
		int cnt = Grade / 3;
		return 120 + Grade * 100 * cnt;
	}
	int CalculateDamage(int Grade) {
		Damege = 1;
		for(int i = 1; i <= Grade; i++) {
			Damege += Grade / 4;
		}

		return  Damege;
	}
	void Save() {
		FILE* fp;
		fp = fopen("세이브파일.txt", "a");//파일생성
		fprintf(fp, "%d %d %d\n", G_Meso, grade, distance);
		fclose(fp);
		
	}
	void Load() {
		FILE* fp;
		int tmp_Meso[30];
		int tmp_Grade[30];
		int tmp_Distance[30];
		int i = 0;
		int a;
		fp = fopen("세이브파일.txt", "r");//파일읽기
		if (fp == NULL) {
			fp = fopen("세이브파일.txt", "w");//파일만들기
			return;
		}
		while (feof(fp) == 0) {
			fscanf(fp, "%d %d %d\n", &tmp_Meso[i], &tmp_Grade[i], &tmp_Distance[i]);
			i++;
		}
		system("cls");
		printf("======================================================================");
		for (int j = 0; j < i; j++) {
			printf("\n  %d >> \n           돈 : %d           데미지등급 %d           사거리 : %d\n",j+1, tmp_Meso[j], tmp_Grade[j], tmp_Distance[j]);
			printf("======================================================================");
		}
		printf("\n\n**********계정 선택 : ");
		scanf("%d",&a);
		if (a > i) { printf("다시 입력하세요.\n\n"); exit(1); }
		else {
			G_Meso = tmp_Meso[a-1];
			grade = tmp_Grade[a-1];
			distance = tmp_Distance[a-1];
			Damege = CalculateDamage(grade);
		}
		getchar();
		system("cls");
		fclose(fp);
	}
	int GetZpos() { return zpos; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }
	int GetDamege() { return Damege; }
	int GetWA() { return Waponpos; }
	int GetGrade() { return grade; }
	int GetHP() { return HP; }
	int GetDistance() { return distance; }
	void SetXpos(int x) { xpos = x; }
	void SetYpos(int y) { ypos = y; }
	void SetZpos(int z) { zpos = z; }
};
