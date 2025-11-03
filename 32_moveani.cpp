#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

HANDLE hstdout;

typedef struct Coin{
	int x;
	int y;
	bool is_collected;
}coin;
// status, posisi, 

void gotoxy(int x, int y){
	COORD pos;
	pos.X = x;
	pos.Y = y;
	SetConsoleCursorPosition(hstdout, pos);
}
//cetak, sleep, clear, pindahin dikit
int main(){
	
	srand(time(0));
	int n=20;
	coin coins[n];
	for(int i=0; i<n; i++){
		coins[i].x = (rand()%119);
		coins[i].y = (rand()%30);
		coins[i].is_collected = false;
	}
		
	hstdout = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleOutputCP(CP_UTF8);// kode char char set

	CONSOLE_CURSOR_INFO info;
	info.dwSize = 100;
	info.bVisible = FALSE;
	SetConsoleCursorInfo(hstdout, &info);
	
	int x=60, y=15;
	char key;
	int counter=0, c_point=0;// ini nambah atau kurang(kecepatannya)

	do{
		gotoxy(0, 0);
		printf("%d", c_point);
		if(counter==20){
			for(int i=0; i<n; i++){
				coins[i].x = (rand()%119);
				coins[i].y = (rand()%30);
				coins[i].is_collected = false;
			}
			counter=0;
		}
		gotoxy(x, y);//tengah (lokasi) default 120 30
		printf("%s","\U0001F417");//harus \8
		for(int i=0; i<n; i++){
			if(coins[i].is_collected == false){
				gotoxy(coins[i].x, coins[i].y);
				printf("%s","\U0001FA99");
			}
		}
		if(kbhit()){
			key = getch();
			switch (key){
				case 'a':
					if(x>0){
						x--;
					}
					break;
				case 'w':
					if(y>0){
						y--;
					}
					break;
				case 's':
					if(y<29){
						y++;
					}
					break;
				case 'd':
					if(x<118){
						x++;
					}
					break;
			}
			if(key==27){// tombol esc keyboard
				break;
			}
			system("cls");	
			for(int i=0; i<n; i++){
				if(x==coins[i].x && y==coins[i].y){
					coins[i].is_collected = true;
					counter++;
					c_point++;
				}
			}
		}
	}while(c_point!=150);
	if(c_point == 150){
		printf("You Win!");
	}
	
	return 0;
}