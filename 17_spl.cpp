#include<stdio.h>
#define MAX_SIZE 10
// syarat berhasil spl: det tdk sama dgn 0 && masukkan x dg 1x
void input_matrix(int nrow, int ncol, int m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
	printf("Masukkan baris ke %2d: ", i+1);
		for(int j=0; j<ncol; j++){
			scanf("%d", &m[i][j]);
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
void print_des_matrix(int nrow, int ncol, double m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			printf("%6.2f ", m[i][j]);//6 space 2dblkg koma
		}
		puts("");
	}
}
void create_temp_matrix(int nrow, int ncol, double m[][MAX_SIZE], double t_m[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol+2; j++){// biar ada 5 sesuai format det
			t_m[i][j]=m[i][j%3];// ngakalin pake modulus 0 1 2 0 1 2 0 sehingga loop lagi
		}
	}
}
int calc_det(double m[][MAX_SIZE], int size){
	int det;
	if(size==2){//untuk size 2
		det=(m[0][0]*m[1][1])-(m[0][1]*m[1][0]);
		return det;
	}
	else if(size==1){//untuk size 1
		return m[0][0];
	}
	else{// untuk size 3
		det=0;
		double t_m[size][MAX_SIZE], det_step;
		create_temp_matrix(size, size, m, t_m);
		for(int i=0; i<size; i++){
			det_step=1;
			for(int j=0; j<size; j++){// biasanya inya baris(row) soalnya ke samping
				det_step*=t_m[j][i+j];// jnya baris(row) karena kolom dulu baru baris (inya kolom)
			}// kolom ketiga dulu baru baris (row) selanjutnya
			det+=det_step;
		}
		for(int i=2; i<size+2; i++){//kolom dulu baru baris karena mau turun duliu
			det_step=-1;// biar hasilnya minus jadi dikurang sama yang diatas
			for(int j=0; j<size; j++){	
				det_step*=t_m[j][i-j];
			}
			det+=det_step;
		}
		return det;
	}
}
void create_minor(double m[][MAX_SIZE], double res[][MAX_SIZE], int del_row, int del_col, int size){
	int res_row=0, res_col=0;
	for(int i=0; i<size; i++){
		if( i== del_row){// kalo sama di lanjutin biar ilang yang mau di delete
			continue;
		}
		for(int j=0; j<size; j++){
			if(j == del_col){
				continue;
			}
			res[res_row][res_col++]=m[i][j];
		}
		res_row++;//nambah i ngulang jnya buat ngisi row selanjutnya
		res_col=0;
	}
}
void create_cofactor_matrix(double m[][MAX_SIZE], double co_m[][MAX_SIZE], int size){// ini isinya semuany minor dijadikan determinan
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			double minor[size][MAX_SIZE];
			create_minor(m, minor, i, j, size);
			co_m[i][j]=calc_det(minor, size-1);// karena 3x3 menjadi 2x2 
			if((i+j)%2==1){// kalo ganjil
				co_m[i][j]*=-1;
			}
		}
	}
}
void create_transpose_matrix(int nrow, int ncol, double m[][MAX_SIZE], double transpose_matrix[][MAX_SIZE]){
	for(int i=0; i<nrow; i++){
		for(int j=0; j<ncol;  j++){
			transpose_matrix[j][i]=m[i][j];
		}
	}	
}
bool create_inverse_matrix(double m[][MAX_SIZE], double inverse_matrix[][MAX_SIZE], int size){
	double co_m[size][MAX_SIZE], adj[size][MAX_SIZE], det;
	det = calc_det(m, size);
	if (det == 0){
		return false;
	}
	create_cofactor_matrix(m, co_m, size);
	create_transpose_matrix(size, size, co_m, adj);
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			inverse_matrix[i][j]=((double)1/det)*adj[i][j];
		}
	}
	return true;		
}
void multiply_matrices(int nrow_1, int ncol_2, int nrow_2, double m_1[][MAX_SIZE], double m_2[][MAX_SIZE], double m_total[][MAX_SIZE]){
	for(int i=0; i<nrow_1; i++){
		for(int j=0; j<ncol_2; j++){
			m_total[i][j]=0;// reset sebelum isi
			for(int k=0; k<nrow_2; k++){// ngulang sampe jumlah baris/kolomnya 
				m_total[i][j]+=m_1[i][k]*m_2[k][j];
			}
		}
	}
}
int main(){
	
	int size;
	printf("Berapa persamaan variabel yang ada:\n");
	printf("2 \n");
	printf("3 \n");
	scanf("%d", &size);

	double m[size][MAX_SIZE], m_2[size][MAX_SIZE];
	double inverse_matrix[size][MAX_SIZE], multiply_result[size][MAX_SIZE];
	printf("Masukkan persamaannya masukkan koefisien minimal 1(contohnya 1x) :\n");
	char var[size];
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			scanf("%lf%c", &m[i][j], &var[j]);
		}//buat masukin persamaan cth 5x
		scanf("=%lf", &m_2[i][0]);
	}
	calc_det(m, size);
//	printf("%d %d %d %d\n", m[0][0], m[0][1], m_2[0][0]);
//	printf("%d %d %d %d\n", m[1][0], m[1][1], m_2[1][0]);
//
//	print_des_matrix(size, size, m);
//	print_des_matrix(size, 1, m_2);
	
	if(create_inverse_matrix(m, inverse_matrix, size)){
//		print_des_matrix(size, size, inverse_matrix);
		multiply_matrices(size, 1, size,  inverse_matrix, m_2, multiply_result);
		print_des_matrix(size, 1, multiply_result);// merupakan nilai x y z
	}
	else{
		printf("Persamaan ini tidak dapat diselesaikan");
	}
	
		
	return 0;
}