#define _CRT_SECURE_NO_WARNINGS
#include "WINDOW.h"
#include "Player.h"
#include "BackGround.h"
#include "Map.h"
#include<conio.h> //키보드 입력 kbhit()
#define LEFT 75
#define RIGHT 77
#define DOWN 80
#define UP 72
#define A 97
#define S 115
#define D 100
#define F 102
#define E 101
#define SPACEBAR 32
int main() {
    srand((unsigned int) time(NULL));
	SwitchingConsoleCursor(false, 1); //커서 숨기기
	xyconsole(-6, 0);//콘솔창 위치설정
	system("mode con: cols=192 lines=50");//콘솔창크기
	/////////////////////////////////////////////////////////////
    Player player(0, 47, 25); //x→ , y↓
    int Delay = 16;
    char c; //임시 e용
    int WA = 0;
   /* map Map[10];
    for(int i =0;i<10;i++)
        Map[i] = player.mapH()[i];*/
   // map0 Map0; map1 Map1; map2 Map2; map3 Map3; map4 Map4; map5 Map5; map6 Map6; map7 Map7; map8 Map8; map9 Map9;
    map* Map[10];
    Map[0] = new map0; Map[1] = new map1; Map[2] = new map2; Map[3] = new map3; Map[4] = new map4; 
    Map[5] = new map5; Map[6] = new map6; Map[7] = new map7; Map[8] = new map8; Map[9] = new map9;
    G_Meso = 0;
    int P7_xpos;
    int P7_ypos;
    
    while (1) {  
        gotoxy(player.GetXpos(), player.GetYpos()); cout << "■";  //플레이어
        gotoxy(85, 0); cout << "$ " << G_Meso;          //메소
        gotoxy(2, 1); cout << "< " << Map[player.GetZpos()]->GetName() << " >"; //현 위치
        BackGround();
        Map[player.GetZpos()]->MapPrint();

        if (Map[7]->GetBulletcnt() == 0) {//보스방에서 총알이 다 없어지면 플레이어 좌표읽기
            P7_xpos = player.GetXpos();
            P7_ypos = player.GetYpos();
        }
        if (player.GetZpos() == 7) { Map[7]->BulletMove(P7_xpos, P7_ypos); }//추격

        if (player.GetZpos() == 0) {
            gotoxy(52, 45); cout << "(성공률 : " << 70 - (player.GetGrade() / 10) * 5<<"%)";
            gotoxy(48, 46); cout << "강화 비용 : " << player.UpgradeCost(player.GetGrade());
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (player.PotalMoveConfirm(Map[i]->GetPotal()[j]) == true) {//포탈1과 플레이어의 좌표가 같으면 플레이어 이동 & 맵 프린트
                    player.PotalMove(Map[i]->GetPotal()[j]);
                    if (j == 7) { 
                        P7_xpos = player.GetXpos();
                        P7_ypos = player.GetYpos();
                    }
                }
            }
        }
        {//디버그용
            gotoxy(5, 35);cout << "zxy: (" << player.GetZpos() << ", " << player.GetXpos() << ", " << player.GetYpos() << ")"; 
            gotoxy(5, 36);cout << "delay: " << Delay;
            gotoxy(5, 37);cout << "Dam: " << player.GetDamege(); 
            gotoxy(5, 38);cout << "grade: " << player.GetGrade();
           // gotoxy(5, 39); cout << "b0 :" << Map[7]->GetBullet()->GetName();

        }
        if (GetAsyncKeyState(VK_UP) && GetAsyncKeyState(VK_LEFT)) {
            Sleep(Delay+20);
            fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15);
           if(WA==1) player.DelWA();
            player.MoveUp();
            player.MoveLeft();
        }
        else if (GetAsyncKeyState(VK_UP) && GetAsyncKeyState(VK_RIGHT)) {
            Sleep(Delay +20);
            fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1)player.DelWA();
            player.MoveUp();
            player.MoveRight();
        }
        else  if (GetAsyncKeyState(VK_DOWN) && GetAsyncKeyState(VK_LEFT)) {
            Sleep(Delay +20);
            fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1) player.DelWA();
            player.MoveDown();
            player.MoveLeft();
        }
        else  if (GetAsyncKeyState(VK_DOWN) && GetAsyncKeyState(VK_RIGHT)) {
            Sleep(Delay +20);
            fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1)player.DelWA();
            player.MoveDown();
            player.MoveRight();
        }
   
            else if (GetAsyncKeyState(VK_UP)) { //방향전환
                Sleep(Delay);
                fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1)player.DelWA();
                player.MoveUp();  
            }
            else if (GetAsyncKeyState(VK_LEFT)) {
                Sleep(Delay);
                fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1) player.DelWA();
                player.MoveLeft();
            }
            else if (GetAsyncKeyState(VK_RIGHT)) {
                Sleep(Delay);
                fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1)player.DelWA();
                player.MoveRight(); 
            }
            else if (GetAsyncKeyState(VK_DOWN)) {
                Sleep(Delay);
                fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', 15); if (WA == 1)player.DelWA();
                player.MoveDown();
            }

        if (GetAsyncKeyState(0x41)) { // A
            Sleep(1);
            player.Attack();
            WA = 1;

        }
        else {
            if (WA == 1) {
                player.DelWA(); WA = 0;
            }
        }
            if (_kbhit()) {
                c = _getch();
                if (c == 101) { //E
                    system("cls");
                    player.TelePort(0, 47, 25);
                    G_Meso += 10000;
                }
                if (c == 61||c==43) { Delay++; } //S 속도조절기능 
                if (c == 45) { Delay--; if (Delay == 0) Delay = 1; }   
            }
    }
}