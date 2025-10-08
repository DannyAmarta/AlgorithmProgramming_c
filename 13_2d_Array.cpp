#include<stdio.h>
#define MAX_SIZE 10
void print_matrix(int nrow, int ncol, int m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			printf("%d ", m[i][j]);
		}
		puts("");
	}
}
void copy_matrix(int nrow, int ncol, int m[][10], int n[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			n[i][j]=m[i][j];
		}
	}	
}

void create_upper_triangle_matrix(int ncol, int upper_triangle_matrix[][MAX_SIZE]){
	for(int i=0; i<ncol; i++){
		for(int j=0; j<ncol;  j++){
			if(j>i){
				upper_triangle_matrix[i][j]=0;
			}
		}
	}	
}
void create_lower_triangle_matrix(int ncol, int lower_triangle_matrix[][MAX_SIZE]){
	for(int i=0; i<ncol; i++){
		for(int j=0; j<ncol;  j++){
			if(j<i){
				lower_triangle_matrix[i][j]=0;
			}
		}
	}	
}
void create_diagonal_matrix(int ncol, int diagonal_matrix[][MAX_SIZE]){
	for(int i=0; i<ncol; i++){
		for(int j=0; j<ncol;  j++){
			if(j!=i){
				diagonal_matrix[i][j]=0;
			}
		}
	}
}
void create_transpose_matrix(int nrow, int ncol, int m[][MAX_SIZE], int transpose_matrix[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			transpose_matrix[j][i]=m[i][j];
		}
	}	
}

int main(){
	
	int nrow;
	int ncol;
	printf("Masukkan ordo matrix axb: (Maks=%d)", MAX_SIZE);
	scanf("%dx%d", &nrow, &ncol);
	
	int m[nrow][MAX_SIZE];
	for(int i=0; i<nrow; i++){
		printf("Masukkan matriks baris ke %d:", i+1);
		for(int j=0; j<ncol; j++){
			scanf("%d", &m[i][j]);
		}
	}
	printf("Matrix doksli\n");
	print_matrix(nrow, ncol, m);
	
	printf("Test copy matrix\n");
	int n[nrow][MAX_SIZE];
	copy_matrix(nrow, ncol, m, n);
	print_matrix(nrow, ncol, n);
	
	if(nrow == ncol){
		printf("Matrix segitiga atas\n");
		int upper_triangle_matrix[nrow][MAX_SIZE];
		copy_matrix(nrow, ncol, m, upper_triangle_matrix);
		create_upper_triangle_matrix(ncol, upper_triangle_matrix);
		print_matrix(nrow, ncol, upper_triangle_matrix);
	
		printf("Matrix segitiga bawah\n");
		int lower_triangle_matrix[nrow][MAX_SIZE];
		copy_matrix(nrow, ncol, m, lower_triangle_matrix);
		create_lower_triangle_matrix(ncol, lower_triangle_matrix);
		print_matrix(nrow, ncol, lower_triangle_matrix);
	
		printf("Matrix diagonal\n");
		int diagonal_matrix[nrow][MAX_SIZE];
		copy_matrix(nrow, ncol, m, diagonal_matrix);
		create_diagonal_matrix(ncol, diagonal_matrix);
		// bisa juga
		//create_upper_triangle_matrix(nrow, ncol, diagonal_matrix);
		//create_lower_triangle_matrix(nrow, ncol, diagonal_matrix);
		print_matrix(nrow, ncol, diagonal_matrix);
	}
	
	printf("Transpose Matrix\n");
	int transpose_matrix[nrow][MAX_SIZE];
	copy_matrix(nrow, ncol, m, transpose_matrix);
	create_transpose_matrix(nrow, ncol, m, transpose_matrix);
	print_matrix(ncol, nrow, transpose_matrix);//ditukar
	
	return 0;
}