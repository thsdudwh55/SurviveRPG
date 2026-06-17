#pragma once
#include "Window.h"
#include<iostream>
#include"player.h"
#include<conio.h>
#define A 97
#define S 115
using namespace std;
int G_Meso;
void BackGround() {
	//(2,3) ~ (93,47)
	gotoxy(2, 3); for (int i = 2;  i < 94;i++)cout << "▩ "; //위

	cout << endl;
	for (int i = 4; i < 47; i++) {
		gotoxy(2, i);
		cout << "▩" << endl;//좌측
	}
	gotoxy(2, 47); for (int i = 2; i < 94; i++)cout << "▩ ";//아래

	for (int i = 4; i < 47; i++) { gotoxy(93, i); cout << "▩ "; } //우측
}
char StartScreen() {
	system("cls");
	char c;
	gotoxy(43, 20);
	printf("★ 현욱이의 철탄산 탈출 ★");
	gotoxy(36, 22);
	printf("철탄산에서 돌을 캐서 돈을 벌고 강화를 해서 보스를 잡자!! 창 최대화로 플레이 해주세요");
	gotoxy(40, 25);
	printf("새로하기 > a\t\t불러오기 > s");
	c = _getch();
	switch (c) {
	case A:
		return 'a';
		break;
	case S: 
		return 's';
		break;;
	default: StartScreen(); break;
	}
}
