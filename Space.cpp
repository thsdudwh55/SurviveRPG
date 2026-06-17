#define _CRT_SECURE_NO_WARNINGS
#include "WINDOW.h"
#include "Player.h"
#include "BackGround.h"
#include "Map.h"
#include<conio.h> //키보드 입력 kbhit()
#include <cstring>
#define LEFT 75
#define RIGHT 77
#define DOWN 80
#define UP 72
#define A 97
#define B 98
#define S 115
#define D 100
#define F 102
#define E 101
#define SPACEBAR 32
#define Size 13
int main() {
    srand((unsigned int) time(NULL));
	SwitchingConsoleCursor(false, 1); //커서 숨기기
	xyconsole(-6, 0);//콘솔창 위치설정
	system("mode con: cols=192 lines=50");//콘솔창크기
	/////////////////////////////////////////////////////////////
    Player player(11, 47, 25); //x→ , y↓
    char c; //임시 E 키 용도
    int WA = 0;
    map* Map[Size];
    Map[0] = new map0; Map[1] = new map1; Map[2] = new map2; Map[3] = new map3; Map[4] = new map4; 
    Map[5] = new map5; Map[6] = new map6; Map[7] = new map7; Map[8] = new map8; Map[9] = new map9; Map[10] = new map10; Map[11] = new map11; Map[12] = new map12;
    G_Meso = 0;
    int P7_xpos;
    int P7_ypos;// 
    time_t Part_t = time(NULL) + 6;
    time_t Part_t2;
    if (StartScreen() == 'a') { system("cls"); }
    else { player.Load(); system("cls");}
    while (1) {  
        time_t Part_t1 = time(NULL);
        fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', color); //플레이어1
        gotoxy(85, 0); cout << "$ " << G_Meso;          //메소
        gotoxy(85, 1); cout << "체력 : " << player.GetHP()<<" %";          //HP
        gotoxy(70, 0); cout << "데미지  : " << player.GetDamege()<<" ("<<player.GetGrade()<<"강)";
        gotoxy(70, 1); cout << "사거리: " << player.GetDistance();
        gotoxy(65, 1); cout << "속도: " << Delay<<".";
        gotoxy(2, 1); cout << "< " << Map[player.GetZpos()]->GetName() << " >"; //현 위치1
        if (player.GetZpos() == 0) {
            gotoxy(52, 45); cout << "(성공률 : " << 70 - (player.GetGrade() / 10) * 5 << "%)";
            gotoxy(48, 46); cout << "강화 비용 : " << player.UpgradeCost(player.GetGrade());
            gotoxy(5, 8); cout << "알바 남은 시간 : "; format((int)(Part_t - Part_t1)); cout << "초";
        }
        if (player.GetZpos() == 1) {
            Part_t = time(NULL);
            Part_t += 140;
            gotoxy(61, 19); cout << "강제 퇴근까지 : "; format((int)(Part_t2 - Part_t1)); cout << "초";
            if (Part_t2 - Part_t1 < 0) { player.TelePort(0, 47, 25); system("cls"); }
        }
        if (player.GetZpos() == 5) {
            if (player.GetDistance() < 6) {
                gotoxy(68, 26); cout << "강화 비용 : " << player.GetDistance() * 30000 << "원";
            }
            else { gotoxy(68, 26); cout << "강화불가(최대사거리)"; }
        }
        BackGround();
        Map[player.GetZpos()]->MapPrint();

        if (Map[7]->GetBulletcnt() == 0) {//보스방에서 총알이 다 없어지면 플레이어 좌표읽기
            P7_xpos = player.GetXpos();
            P7_ypos = player.GetYpos();
        }
        if (player.GetZpos() == 7) {
            Map[7]->BulletMove(P7_xpos, P7_ypos); //총알 유도탄
           // Map[7]->BossMove();

           for(int bullet_i = 0; bullet_i < 6; bullet_i++){  //불릿수 6개
               if (player.GetXpos() == Map[7]->GetBullet()[bullet_i].GetXpos()
                   && player.GetYpos() == Map[7]->GetBullet()[bullet_i].GetYpos()
                   && player.GetZpos() == Map[7]->GetBullet()[bullet_i].GetZpos()) {
                   player.Minus_HP(); fill_info(85, 1, 15, 1, ' ', 15);
               }
           }
           if (player.GetHP() <= 0) { system("cls"); player.TelePort(10, 47, 25); player.ReSetHP(); }
        } 
        for (int i = 0; i < Size; i++) {
            for (int j = 0; j < 15; j++) {
                if (player.PotalMoveConfirm(Map[i]->GetPotal()[j]) == true) {//1포탈과 플레이어의 좌표가 같으면(true) 플레이어 이동 & 맵 프린트
                    if (i == 0 && j == 1 && (Part_t - Part_t1 > 0)) continue;
                    player.PotalMove(Map[i]->GetPotal()[j]);
                    if (j == 7) { //보스방 입장시
                        P7_xpos = player.GetXpos();
                        P7_ypos = player.GetYpos();
                        Map[7] = new map7; //총알 초기화
                        player.BossReSetHP();//초기체력 초기화
                        player.ReSetHP(); // 플레이어 체력 초기화
                        if (Map[7]->GetMob()[0].GetHp() <= 0) {
                            system("cls");
                            player.TelePort(12, 47, 25);
                        }
                    }   
                    if (i == 0 && j == 1) { Part_t2 = time(NULL) + 25; } //알바에 오면 25초를 줌 
                }
            }
        }
        {//디버그용
         //   gotoxy(5, 35);cout << "Player_zxy: (" << player.GetZpos() << ", " << player.GetXpos() << ", " << player.GetYpos() << ")"; 
          //  gotoxy(5, 36);cout << "delay: " << Delay;
           // gotoxy(5, 37);cout << "Dam: " << player.GetDamege(); 
          //  gotoxy(5, 38);cout << "데미지 등급 : " << player.GetGrade();
         //   gotoxy(5, 39); cout << "사거리: " << player.GetDistance(); 
           // gotoxy(5, 40); cout << "색깔: " << color;   
            gotoxy(5, 40); cout <<"체력 :"<< Map[7]->GetMob()[0].GetHp();
        }

        int w=100,h=100;
        if (GetAsyncKeyState(VK_LEFT)) {
            Sleep(Delay);
                if (WA == 1) player.DelWA();
                player.MoveLeft();
                w = 1;
            }
        if (GetAsyncKeyState(VK_RIGHT)) {
            Sleep(Delay);
                if (WA == 1)player.DelWA();
                player.MoveRight();
                w = -1;
            }
        if (GetAsyncKeyState(VK_DOWN)) {
            Sleep(Delay);
                if (WA == 1)player.DelWA();
                player.MoveDown();
                h = -1;
            }
        if (GetAsyncKeyState(VK_UP)) { //방향전환1            
            Sleep(Delay);
                if (WA == 1)player.DelWA();
                player.MoveUp();
                h = 1;
        }

            fill_info(player.GetXpos(), player.GetYpos(), 2, 1, ' ', color); //플레이어

            fill_info(player.GetXpos() + w, player.GetYpos() + h, 2, 1, ' ', 15);
            fill_info(player.GetXpos() + w, player.GetYpos(), 2, 1, ' ', 15);
            fill_info(player.GetXpos() , player.GetYpos()+h, 2, 1, ' ', 15);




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
                if (c == F) { color += 16; if (color > 256)color = 16; }
                //if (c == S) {player.Updistance();}
                if (c == E) { 
                    player.TelePort(player.GetZpos(), player.GetXpos(), player.GetYpos());
                    G_Meso += 10000;
                }
                if (c == B) { player.TelePort(0, 47, 25); system("cls");
                }
               if (c == 61||c==43) { Delay++; } //S 속도조절기능 
                if (c == 45) { Delay--; if (Delay == 0) Delay = 1; }   
            }
    }
}