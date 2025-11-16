#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <time.h>
#include <stdlib.h>

#define MAXROW 3
#define MAXCOL 3
HANDLE hstdout;

void gotoxy(int x, int y){
	COORD pos;
	pos.X = x;
	pos.Y = y;
	SetConsoleCursorPosition(hstdout, pos);
}
void print_line(char start, char mid, char end , char sep, int nrow, int width){
	printf("%c", start);
	for(int i=0; i < nrow; i++){
		for(int j=0; j < width; j++){
			printf("%c", mid);
		}
		if(i == nrow - 1){
			printf("%c", end);
		}
		else{
			printf("%c", sep);
		}
	}	
}
void print_playground(int nrow, int ncol){
	int width = 3;//GANTI untuk ukuran kotak
	print_line(218, 196, 191, 194, nrow, width);
	
	for(int j = 1; j < ncol; j++){
		printf("\n");
		for(int i=0; i <= nrow; i++){//untuk space, jelek ternyata
			printf("%c%*s", 179, width, " ");
		}
		printf("\n");
		print_line(195, 196, 180, 197, nrow, width);
	}
	
	printf("\n");
	for(int i=0; i <= nrow; i++){//untuk space, jelek ternyata
		printf("%c%*s", 179, width, " ");
	}
	printf("\n");
	print_line(192, 196, 217, 193, nrow, width);
}
void gotorowcol(int row, int col){
	int x = (col + 3 * col + 1) + 1;// +1 biar tengah
	int y = row + row + 1;
	gotoxy(x, y);
}// 1 3 5 7,  +0row 2 +1 row 3 +2
// 1 5 9 13 17 +0 +3 +6 +9 +12
void play(int row, int col, char board [][MAXCOL], char tictactoe){
    board[row][col] = tictactoe;
    printf("%c", tictactoe);
}
int check_board(char board [][MAXCOL], char tictactoe){

	int point_hori = 0;
	int point_verti = 0;
	int point_right = 0;
	int point_left = 0;
	for(int i=0; i<MAXROW; i++){//inget ini selalu ngecek apapun yang terjadi makanya gapapa reset 0
		for(int j=0; j<MAXCOL; j++){//boardnya keisi diatas.
			if(board[i][j] == tictactoe){
				point_hori++;
				if(point_hori == 3){
					return 1;
				}
			}
			if(board[j][i] == tictactoe){
				point_verti++;
				if(point_verti == 3){
					return 1;
				}
			}
			if(((i + 2) < MAXROW) && ((j + 2) < MAXCOL)){
				if(board[i][j] == tictactoe 
                && board[(i + 1)][(j + 1)] == tictactoe
                && board[(i + 2)][(j + 2)] == tictactoe){
                    return 1;
                }
			}
			if(((i + 2) < MAXROW) && ((j - 2) >= 0)){// kenapa ga plus 1, gamungkin 3
				if(board[i][j] == tictactoe 
                && board[(i + 1)][(j - 1)] == tictactoe 
                && board[(i + 2)][(j - 2)] == tictactoe){
					return 1;
				}
			}		
		}
		point_hori = 0;
		point_verti = 0;
	}
	return 0;
}
int nextStepWin(char board [][MAXCOL], char symbol){
	
	int c_spacehori = 0;//space
	int c_bothori = 0;//bot
	int c_spaceverti = 0;//space
	int c_botverti = 0;//bot
	int c_win = 0;
	int c_botdr = 0;//diagonal right
	int c_spacedr = 0;//diagonal right space
	int c_botdl = 0;//diagonal left
	int c_spacedl = 0;//diagonal left space

	for(int i=0; i < MAXROW; i++){
		for(int j=0; j < MAXCOL; j++){
			if(board[i][j] == ' '){// pivot
				c_spacehori++;
			}
			else if(board[i][j] == symbol){
				c_bothori++;
			}
			if(board[j][i] == ' '){
				c_spaceverti++;
			}
			else if(board[j][i] == symbol){
				c_botverti++;
			}
			if(i == j){
				if(board[i][j] == symbol){
					c_botdr++;
				}
				else if(board[i][j] == ' '){
					c_spacedr++;
				}
			}
			if(i + j == 2){
				if(board[i][j] == symbol){
					c_botdl++;
				}
				else if(board[i][j] == ' '){
					c_spacedl++;
				}
			}
		}
		if(c_bothori == 2 && c_spacehori == 1){
			c_win++;
		}
		if(c_botverti == 2 && c_spaceverti == 1){// bisa masuk 22nya jangan elseif
			c_win++;
		}
		c_bothori = 0;
		c_spacehori = 0;
		c_botverti = 0;
		c_spaceverti = 0;
	}
	
	if(c_botdl == 2 && c_spacedl == 1){
		c_win++;
	}
	if(c_botdr == 2 && c_spacedr == 1){
		c_win++;
	}

	return c_win;
}
int main(){

	srand(time(0));

	print_playground(3,3);
	
	hstdout = GetStdHandle(STD_OUTPUT_HANDLE);

	char key;
	int row, col;
	row = col = 0;
	char board [MAXROW][MAXCOL];
	for(int i=0; i < MAXROW; i++){
		for(int j=0; j < MAXCOL; j++){
			board [i][j] = ' ';
		}
	}

	char player, bot, curr_turn;
	player = 'x';
	bot = 'o';
	curr_turn = bot;//first move
	int counter = 0;
	do{
		//scanf("%d %d", &x, &y);
		gotorowcol(row , col);
		
		if(curr_turn == player){
			if(kbhit()){//untuk player
				key = getch();// nerima input kbhit
				if(key  == -32){
					key = getch();
					switch(key){
						case 72:{
							if(row > 0){
								row--;
							}
							break;
						}
						case 75:{
							if(col > 0){
								col--;
							}
							break;
						}
						case 80:{
							if(row < MAXROW - 1){
								row++;
							}
							break;
						}
						case 77:{
							if(col < MAXCOL - 1){
								col++;
							}
							break;
						}
					}
				}
				switch(key){
					case 'w':{
						if(row > 0){
							row--;
						}
						break;
					}
					case 'a':{
						if(col > 0){
							col--;
						}
						break;
					}
					case 's':{
						if(row < MAXROW - 1){
							row++;
						}
						break;
					}
					case 'd':{
						if(col < MAXCOL - 1){
							col++;
						}
						break;
					}
				}
				if(key == 13){
					
					if(board[row][col] == ' '){
						play(row, col, board, player);
						if(check_board(board, player) == 1){// ini player
							gotorowcol(10 , 10);
							printf("Win!    ");
							break;
						}
						counter++;
						curr_turn = bot;
					}

				}
			}
		}
		else{
			int var1[(MAXROW*MAXCOL)],var2[(MAXROW*MAXCOL)];
			// menyimpan jika ada nilai tertinggi yang sama(lebih dari 1 lokasi)
			// ada di bawah
			char botmove[MAXROW][MAXCOL];
			 //hardmode
			for(int i=0; i < MAXROW; i++){
				for(int j=0; j < MAXCOL; j++){

					if(board[i][j] == ' '){// valid
						botmove[i][j] = 0;// awal
						
						board[i][j] = bot;
						botmove[i][j] += nextStepWin(board, bot);
						if(check_board(board, bot) == 1){//win
							botmove[i][j] += 20;
						}
						board[i][j] = ' ';

						board[i][j] = player;// coba kalo player di sana
						botmove[i][j] += nextStepWin(board, player);
						if(check_board(board, player) == 1){//if player win
							botmove[i][j] += 12;
						}
						board[i][j] = ' ';
						
					}
					else{// is not valid
						botmove[i][j] = -1;
					}
					var2[j] = 0;
					
				}
				var1[i] = 0;
			}
			
			if(counter <= 3){// first&second
				if(board[0][0] == ' '){
					botmove[0][0] += 2;
				}
				if(board[0][2] == ' '){
					botmove[0][2] += 2;
				}
				if(board[2][0] == ' '){
					botmove[2][0] += 2;
				}
				if(board[2][2] == ' '){
					botmove[2][2] += 2;
				}
			}
				
			if(board[1][1] == ' '){//mid
				botmove[1][1] += 2;
				if(counter >= 1){
					botmove[1][1] += 1;
				}
			}
			
			if((board[0][0] == player && board[2][2] == player 
				&& board[0][2] == ' ' && board[2][0] == ' '
			)
			||(board[0][2] == player && board[2][0] == player 
				&& board[0][0] == ' ' && board[2][2] == ' '
			)){
				if(board[0][1] == ' '){
					botmove[0][1] += 4;
				}
				if(board[1][0] == ' '){
					botmove[1][0] += 4;
				}
				if(board[1][2] == ' '){
					botmove[1][2] += 4;
				}
				if(board[2][1] == ' '){
					botmove[2][1] += 4;
				}
			}

			int row_max = 0;
			int col_max = 0;
			for(int i=0; i < MAXROW; i++){
				for(int j=0; j < MAXCOL; j++){
					if(botmove[i][j] > botmove[row_max][col_max]){//highest
						row_max = i;
						col_max = j;
					}

				}
			}

			int k;// menyimpan lokasinya dalam array
			k = 0;// var1 dan var2 diatas 

			for(int i=0; i < MAXROW; i++){// cek highest lebih dari 1?
				for(int j=0; j < MAXCOL; j++){
					if(botmove[i][j] == botmove[row_max][col_max]){
						var1[k] = i;
						var2[k] = j;
						k++;
					}
				}
			}
			
			// kalo cuman 1 gausha random langsung main aja
			if(k > 1){// random kalo ada lebih dari 1 yang tertingginya, bahkan jika 0 sekalipun
				do{
					int rand1;
					rand1 = rand()% k;// ngerandom lokasinya dalam bsentuk array number

					row_max = var1[rand1];// kasih lokasi aslinya dalam bentuk board
					col_max = var2[rand1];
				}while(board[row_max][col_max] != ' ');
			}
			
			gotorowcol(row_max , col_max);// bot jalan
			play(row_max, col_max, board, bot);
			
			if(check_board(board, bot) == 1){//bot check
				gotorowcol(10 , 10);
				printf("Kalah sama bot");
				break;
			}
			counter++;
			curr_turn = player;

			gotoxy(0,20);
			for(int i=0; i<MAXROW; i++){
				for(int j=0; j<MAXCOL; j++){
					printf(" %d ", botmove[i][j]);
				}
				puts("");
			}
		}

		if(counter == 9){
			gotorowcol(10 , 10);
			printf("Rematch");
			counter = 0;
			for(int i=0; i < MAXROW; i++){
				for(int j=0; j < MAXCOL; j++){
					gotorowcol(i , j);
					printf(" ");
					board [i][j] = ' ';
				}
			}
		}
		
	}while(key != 27);
		
	return 0;
}

