#include<stdio.h>
#define MAXROW 3
#define MAXCOL 3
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
int main(){

    char board[3][3] = {
        {' ',' ','x'},
        {' ','x','x'},
        {' ','x',' '}
    };

    // play(2,2, board, 'x');
    int res = 0;
    res = check_board(board, 'x');
    printf("Player %d", res);
    res = 0;
    res = check_board(board, 'o');
    printf("\nbot %d", res);
    return 0;
}