#pragma once
#include <iostream>
#include "player.h"
#include "Window.h"
using namespace std;
class Potal {
	int Departure,zpos,xpos, ypos;
	char name[50];
public:
	Potal():Departure(0), zpos(0), xpos(0), ypos(0) { strcpy_s(name, "¹Ì¼³Á¤"); }
	Potal(int depar,int z,int x,int y):Departure(depar),zpos(z),xpos(x),ypos(y) {}

	void SetInfo(int depar, int z, int x, int y) { Departure = depar; zpos = z; xpos = x; ypos = y; }
	void SetName(const char* Name) { strcpy_s(name, Name); }
	void PrintPotal_Name() { 
		gotoxy(xpos - 1, ypos); cout << "¡Ý¡Ý¡Ý"; 
		if (ypos < 23) { gotoxy(xpos-1, ypos-1); cout << name; }
		else           { gotoxy(xpos-1, ypos+1); cout << name; }
	}

	int GetDepar() { return Departure; }
	int GetZpos() { return zpos; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }
	char* GetName() { return name; }
};

