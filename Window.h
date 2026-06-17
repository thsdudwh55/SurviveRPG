#pragma once
#include<Windows.h>
#include<stdio.h>

inline void xyconsole(int x, int y)
{
    HWND hWnd_console;

    hWnd_console = GetConsoleWindow();
    SetWindowPos(hWnd_console, NULL, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}
inline void SwitchingConsoleCursor(bool flag, int size) //커서숨기기
{
    CONSOLE_CURSOR_INFO cursorInfo;
    cursorInfo.dwSize = size;
    cursorInfo.bVisible = flag;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursorInfo);
}
// 색상(attr) 문자(c) 채우기 
inline void fill_info(int x, int y, int w, int h, CHAR c, WORD attr) {
    // fill_info(10, 5, 20, 10, '  ', 0x0F);
    // (10,5)부터 너비 20, 높이 10 만큼
    // 검정바탕(0), 흰글자(F), 공백으로 채움
    HANDLE hout = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = { (SHORT)x*2, (SHORT)y };
    DWORD res;
    int i;
    for (i = 0; i < h; i++) {
        FillConsoleOutputAttribute(hout, attr, w, pos, &res);
        FillConsoleOutputCharacter(hout, c, w, pos, &res);
        pos.Y++;
    }
}

inline void format(int n) {
    printf("%03d", n);
}
inline void gotoxy(short x, short y) {
    COORD Pos = { x * 2,y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
}
