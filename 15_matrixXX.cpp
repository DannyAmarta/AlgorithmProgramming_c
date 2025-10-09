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
void multiply_matrices(int nrow_1, int ncol_2, int nrow_2, int m_1[][MAX_SIZE], int m_2[][MAX_SIZE], int m_total[][MAX_SIZE]){
	for(int i=0; i<nrow_1; i++){
		for(int j=0; j<ncol_2; j++){
			m_total[i][j]=0;// reset sebelum isi
			for(int k=0; k<nrow_2; k++){// ngulang sampe jumlah baris/kolomnya 
				m_total[i][j]+=m_1[i][k]*m_2[k][j];
			}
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
	
	int nrow_1, ncol_1;
	int nrow_2, ncol_2;
	printf("Masukkan ordo matrix pertama (max 10x10) axb:\n");
	scanf("%dx%d", &nrow_1, &ncol_1);
	printf("Masukkan ordo matrix kedua (max 10x10) axb:\n");
	scanf("%dx%d", &nrow_2, &ncol_2);
	
	if(ncol_1==nrow_2){
		int m_1[nrow_1][MAX_SIZE], m_2[nrow_2][MAX_SIZE],m_total[nrow_1][MAX_SIZE];
		printf("Masukkan matrix pertama:\n");
		input_matrix(nrow_1, ncol_1, m_1);
		printf("Masukkan matrix kedua:\n");
		input_matrix(nrow_2, ncol_2, m_2);
		
		multiply_matrices(nrow_1, ncol_2, nrow_2, m_1, m_2, m_total);
		print_matrix(nrow_1, ncol_2, m_total);
	}
	
	else{
		printf("Untuk perkalian kedua matrix, Jumlah kolom matrix pertama harus = Jumlah baris matrix kedua, coba lagi.");
	}
	return 0;
}