#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

// Fungsi untuk memeriksa pemenang
char check_winner(char board[MAX_SIZE][MAX_SIZE], int N, int M) {
    // Periksa baris
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M - 2; j++) {
            if (board[i][j] == board[i][j+1] && board[i][j] == board[i][j+2] && board[i][j] != '.') {
                return board[i][j];
            }
        }
    }

    // Periksa kolom
    for (int j = 0; j < M; j++) {
        for (int i = 0; i < N - 2; i++) {
            if (board[i][j] == board[i+1][j] && board[i][j] == board[i+2][j] && board[i][j] != '.') {
                return board[i][j];
            }
        }
    }

    // Periksa diagonal (kiri atas ke kanan bawah)
    for (int i = 0; i < N - 2; i++) {
        for (int j = 0; j < M - 2; j++) {
            if (board[i][j] == board[i+1][j+1] && board[i][j] == board[i+2][j+2] && board[i][j] != '.') {
                return board[i][j];
            }
        }
    }

    // Periksa diagonal (kiri bawah ke kanan atas)
    for (int i = 2; i < N; i++) {
        for (int j = 0; j < M - 2; j++) {
            if (board[i][j] == board[i-1][j+1] && board[i][j] == board[i-2][j+2] && board[i][j] != '.') {
                return board[i][j];
            }
        }
    }

    return '\0'; // Tidak ada pemenang
}

int main() {
    int N, M;
    char board[MAX_SIZE][MAX_SIZE];

    // Input ukuran papan
    scanf("%d %d", &N, &M);

    // Input papan
    for (int i = 0; i < N; i++) {
        scanf("%s", board[i]);
    }

    // Periksa pemenang untuk X dan O
    bool has_X_winner = false;
    bool has_O_winner = false;

    // Buat salinan papan untuk memeriksa pemenang tanpa mengubah papan asli
    char temp_board[MAX_SIZE][MAX_SIZE];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            temp_board[i][j] = board[i][j];
        }
    }

    // Periksa apakah X menang
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (temp_board[i][j] == 'X') {
                char result = check_winner(temp_board, N, M);
                if (result == 'X') {
                    has_X_winner = true;
                }
            }
        }
    }

    // Periksa apakah O menang
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (temp_board[i][j] == 'O') {
                char result = check_winner(temp_board, N, M);
                if (result == 'O') {
                    has_O_winner = true;
                }
            }
        }
    }

    // Tentukan hasil
    if (has_X_winner && has_O_winner) {
        printf("not valid\n");
    } else if (has_X_winner) {
        printf("X is the winner\n");
    } else if (has_O_winner) {
        printf("O is the winner\n");
    } else {
        printf("draw\n");
    }

    return 0;
}