#include<stdio.h>
#define MAX_SIZE 10
void input_matrix(int nrow, int ncol, int m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
	printf("Masukkan baris ke %2d: ", i+1);
		for(int j=0; j<ncol; j++){
			scanf("%d", &m[i][j]);
		}
	}
}

void add_matrices(int nrow, int ncol, int m_1[][MAX_SIZE], int m_2[][MAX_SIZE], int m_total[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol; j++){
			m_total[i][j]=m_1[i][j]+m_2[i][j];
		}
	}
}
void print_matrix(int nrow, int ncol, int m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			printf("%3d ", m[i][j]);
		}
		puts("");
	}
}
int main(){
	
	int nrow, ncol;
	printf("Masukkan ordo matrix (max 10x10) axb:\n");
	scanf("%dx%d", &nrow, &ncol);
	int m_1[nrow][MAX_SIZE], m_2[nrow][MAX_SIZE];
	
	
	printf("Masukkan matrix pertama:\n");
	input_matrix(nrow, ncol, m_1);
	printf("Masukkan matrix kedua:\n");
	input_matrix(nrow, ncol, m_2);
	
	int m_total[nrow][MAX_SIZE];
	printf("Penambahan kedua matrix:\n");
	add_matrices(nrow, ncol, m_1, m_2, m_total);
	print_matrix(nrow, ncol, m_total);
	return 0;
}