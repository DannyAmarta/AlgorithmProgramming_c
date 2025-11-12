#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <time.h>
#include <stdlib.h>

#define MAXROW 3
#define MAXCOL 3
HANDLE hstdout;

enum direction{
    HORI,VERTI,DIAGLEFT,DIAGRIGHT
};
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
int count_potential_win(char board [][MAXCOL], char symbol, char *winner){
    *winner = ' ';
	int c_symbol[4];
	int c_space[4];
    int c_opponent[4];
    int c_win = 0;
    for(int i=0; i<4; i++){
        c_symbol[i] = c_space[i] = c_opponent[i] = 0;
    }
    char opponent;
    if(symbol == 'o'){
        opponent = 'x';
    }
    else{
        opponent = 'o';
    }

	for(int i=0; i < MAXROW; i++){
		for(int j=0; j < MAXCOL; j++){
			if(board[i][j] == ' '){// pivot
				c_space[HORI]++;
			}
			else if(board[i][j] == symbol){
				c_symbol[HORI]++;
			}
			else if(board[i][j] == opponent){
				c_opponent[HORI]++;
			}

			if(board[j][i] == ' '){
				c_space[VERTI]++;
			}
			else if(board[j][i] == symbol){
				c_symbol[VERTI]++;
			}
			else if(board[j][i] == opponent){
				c_opponent[VERTI]++;
			}

			if(i == j){
				if(board[i][j] == symbol){
					c_symbol[DIAGRIGHT]++;
				}
				else if(board[i][j] == ' '){
					c_space[DIAGRIGHT]++;
				}
				else if(board[i][j] == opponent){
					c_opponent[DIAGRIGHT]++;
				}
			}
			if(i + j == 2){
				if(board[i][j] == symbol){
					c_symbol[DIAGLEFT]++;
				}
				else if(board[i][j] == ' '){
					c_space[DIAGLEFT]++;
				}
				else if(board[i][j] == opponent){
					c_opponent[DIAGLEFT]++;
				}
			}
		}
		if(c_symbol[HORI] == 2 && c_space[HORI] == 1){
			c_win++;
		}
        else if(c_symbol[HORI] == 3){
            *winner = symbol;
        }
        else if(c_opponent[HORI] == 3){
            *winner = opponent;
        }

		if(c_symbol[VERTI] == 2 && c_space[VERTI] == 1){
			c_win++;
		}
        else if(c_opponent[VERTI] == 3){
            *winner = opponent;
        }
        else if(c_symbol[VERTI] == 3){
            *winner = symbol;
        }
        for(int k=0; k<2; k++){
            c_symbol[k] = 0;
            c_opponent[k] = 0;
            c_space[k] = 0;
        }
		// c_symbol[HORI] = 0;
		// c_symbol[VERTI] = 0;
		// c_opponent[HORI] = 0;
		// c_opponent[VERTI] = 0;
		// c_space[HORI] = 0;
		// c_space[VERTI] = 0;
	}
	
	if(c_symbol[DIAGLEFT] == 2 && c_space[DIAGLEFT] == 1){
		c_win++;
	}
    else if(c_symbol[DIAGLEFT] == 3){
        *winner = symbol;
    }
    else if(c_opponent[DIAGLEFT] == 3){
        *winner = opponent;
    }

	if(c_symbol[DIAGRIGHT] == 2 && c_space[DIAGRIGHT] == 1){
		c_win++;
	}
    else if(c_symbol[DIAGRIGHT] == 3){
        *winner = symbol;
    }
    else if(c_opponent[DIAGRIGHT] == 3){
        *winner = opponent;
    }


	return c_win;
}
int main(){
    char winner = ' ';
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
                    case 'W':
					case 'w':{
						if(row > 0){
							row--;
						}
						break;
					}
                    case 'A':
					case 'a':{
						if(col > 0){
							col--;
						}
						break;
					}
                    case 'S':
					case 's':{
						if(row < MAXROW - 1){
							row++;
						}
						break;
					}
                    case 'D':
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
                        count_potential_win(board, player, &winner);
						if(winner == player){// ini player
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
						botmove[i][j] += count_potential_win(board, bot, &winner);
						if(winner == bot){//win
							botmove[i][j] += 20;
						}
						board[i][j] = ' ';

						board[i][j] = player;// coba kalo player di sana
						botmove[i][j] += count_potential_win(board, player, &winner);
						if(winner == player){//if player win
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

			count_potential_win(board, bot, &winner);
			if(winner == bot){//bot check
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

