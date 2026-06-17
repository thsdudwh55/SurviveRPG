#pragma once
#include "Window.h"
#include<iostream>
#include"player.h"
using namespace std;
int G_Meso;
void BackGround() {
	//(2,3) ~ (93,47)
	gotoxy(2, 3); for (int i = 2;  i < 94;i++)cout << "▩"; //위

	cout << endl;
	for (int i = 4; i < 47; i++) {
		gotoxy(2, i);
		cout << "▩" << endl;//좌측
	}
	gotoxy(2, 47); for (int i = 2; i < 94; i++)cout << "▩";//아래

	for (int i = 4; i < 47; i++) { gotoxy(93, i); cout << "▩"; } //우측
}
