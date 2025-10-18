#include<stdio.h>
#define MAX_SIZE 5
typedef struct Matrix{
	int nrow, ncol;
	int content[MAX_SIZE][MAX_SIZE];
}matrix;

matrix input_matrix(int nrow, int ncol){
	matrix m;
	m.nrow = nrow;
	m.ncol = ncol;
	for(int i=0; i<nrow; i++){
		printf("Masukkan baris ke %2d: ", i+1);
		for(int j=0; j<ncol; j++){
			scanf("%d", &m.content[i][j]);
		}
	}
	return m;
}

matrix add_matrices(matrix m1, matrix m2){
	matrix m_total;
	m_total.nrow = m1.nrow;
	m_total.ncol = m1.ncol;
	for(int i=0; i<m1.nrow; i++){
		for(int j=0; j<m1.ncol; j++){
			m_total.content[i][j]=m1.content[i][j]+m2.content[i][j];
		}
	}
	return m_total;
}
matrix multiply_matrices(matrix m1, matrix m2){
	matrix res;
	res.nrow = m1.nrow;
	res.ncol = m2.ncol;
	for(int i=0; i<res.nrow; i++){
		for(int j=0; j<res.ncol; j++){//ncol2
			res.content[i][j]=0;// reset sebelum isi
			for(int k=0; k<res.nrow; k++){// ngulang sampe jumlah baris/kolomnya && nrow 2
				res.content[i][j]+=m1.content[i][k]*m2.content[k][j];
			}
		}
	}
	return res;
}
void print_matrix(matrix m){
	for(int i=0; i<m.nrow; i++){
		for(int j=0; j<m.ncol;  j++){
			printf("%3d ", m.content[i][j]);
		}
		puts("");
	}
}
int main(){
	
	int ordo;
	bool is_valid;
	matrix m1, m2, m_total, m_multiply;
	is_valid = false;
	
	do{
		printf("Masukkan ordo matrix 2-%d: ", MAX_SIZE);
		if(scanf("%d", &ordo)==1){
			is_valid = true;
		}
		while(getchar() !='\n');
		if(is_valid == false){//kalo huruf
			printf("Bacalah perintah!\n");
			continue;
		}
		is_valid = false;
		if(ordo<2 || ordo>MAX_SIZE){// kalo angka tidak sesuai
			printf("Coba lagi angka lain\n");
		}
		else{
			is_valid = true;
		}
	}while(is_valid == false);// udah di cek diatas
	
	int nrow, ncol;
	nrow = ncol = ordo;
	
	printf("Masukkan matrix pertama:\n");
	m1 = input_matrix(nrow, ncol);
	printf("Masukkan matrix kedua:\n");
	m2 = input_matrix(nrow, ncol);
	
	printf("Penambahan kedua matrix:\n");
	m_total = add_matrices(m1 ,m2);
	print_matrix(m_total);

	printf("Perkalian matrix:\n");
	m_multiply = multiply_matrices(m1, m2);
	print_matrix(m_multiply);
	
	return 0;
}