#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h> 
#include <time.h>

typedef struct Column{
	char name[30];
	int width;
} column;

void draw_table_line (column col[], int ncol, char start_char, char separator_char, char end_char){
	printf("%c", start_char);
	
	for(int i = 0; i < ncol; i++){
		for(int j = 0; j < col[i].width; j++){
			printf("%c", 196);
		}
		if (i == ncol - 1) {
			printf("%c\n", end_char);	
		}
		else{
			printf("%c", separator_char);	
		}
	}
}

void create_table_header(column col[], int ncol){
	draw_table_line (col, ncol, 218, 194, 191);
	for(int i = 0; i < ncol; i++){
		int  n_spaces= (col[i].width - strlen(col[i].name))/2;
		printf("%c%*s%-*s", 179, n_spaces ," ", col[i].width-n_spaces, col[i].name);
	}
	printf("%c\n", 179);
	draw_table_line (col, ncol, 195, 197, 180); 
}

void draw_table_end(column col[], int ncol){
	draw_table_line (col, ncol, 192, 193, 217);
}

typedef struct Class{
	double lower;
	double upper;
	int counter;
}classes;

void create_table_rows(column col[], int nrow, classes myclass[], double mid_freq[]){
	int cumulative=0;
	for(int i=0; i<nrow; i++){
		printf("%c%10.0lf-%-10.0lf", 179, myclass[i].lower, myclass[i].upper);
		printf("%c%*d", 179, col[1].width, myclass[i].counter);
		cumulative+=myclass[i].counter;
		printf("%c%*d", 179, col[2].width, cumulative);
		double mid=0;// mid itu xi
		mid =(myclass[i].upper+myclass[i].lower)/2;
		printf("%c%*.1lf", 179, col[3].width, mid);	
		mid_freq[i]=(mid*myclass[i].counter);
		printf("%c%*.0lf%c", 179, col[4].width, mid_freq[i], 179);	
//		printf("%c%-*s", 179, col[0].width, mahasiswa[i].nim);
//		printf("%c%-*s", 179, col[1].width, mahasiswa[i].name);
//		printf("%c%-*c", 179, col[2].width, mahasiswa[i].gender);
//		printf("%c%-*d", 179, col[3].width, mahasiswa[i].age);
//		printf("%c%-*s%c", 179, col[4].width, mahasiswa[i].major, 179);
		printf("\n");
	}
}
void draw_hori_line (int length, int ncol, char start_char, char separator_char, char end_char){
	printf(" ");
	printf(" ");
	printf("%c", start_char);
	
	for(int i = 0; i < ncol; i++){
		for(int j = 0; j < length; j++){
			printf("%c", 196);
		}
		if (i == ncol - 1) {
			printf("%c\n", end_char);	
		}
		else{
			printf("%c", separator_char);	
		}
	}
}
void give_num (int length, int ncol, char end_char, classes myclass[]){
	printf(" ");
	printf(" ");
	printf(" ");
	
	for(int i = 0; i < ncol; i++){
		for(int j = 0; j < length; j++){
			printf(" ");
		}
		printf("%d", i+1);	
	}
}
void draw_verti_line (int length, int ncol, char separator_char, char end_char, classes myclass[]){
	for(int i = 0; i < ncol+1; i++){
		for(int j = 0; j < length; j++){
			printf("%3c",179);
			if(i > 0){
				for(int k=0; k<(myclass[i-1].counter)*3; k++){
					printf("%c", 219);
				}
			}
			puts("");
		}// kenapa min 1? karena kalo udah masuk yang pertama terhitung i=1, sedangkan maunya upper0 dst sampe akhir.
		if (i == ncol) {// terakhir ke 7
			printf("%.0lf", myclass[i-1].upper);	
			printf("%c\n", end_char);	//193
		}
		else if(i == 0){//pertama
			printf("%.0lf", myclass[0].lower);
			printf("%c", separator_char);	
			puts("");                     
		}
		else{//kedua
			printf("%.0lf", myclass[i-1].upper);	
			printf("%c", separator_char);	
			puts("");
		}
	}
}
void give_num_ver(column col[], int ncol, classes myclass[]){
	printf("%.0lf", myclass[0].lower);
	puts("");
	
	for(int i = 0; i < ncol; i++){
		for(int j = 0; j < col[i].width; j++){
			puts("");
		}
		printf("%.0lf", myclass[i].upper);	
		puts("");
	}
	
	
}
//void draw_histo_line (column col[], int ncol, char separator_char, char end_char){
//	
//	for(int i = 0; i < ncol; i++){
//		for(int j = 0; j < col[i].width; j++){
//			printf("%c", 179);
//			puts("");
//		}
//		if (i == ncol - 1) {
//			printf("%c\n", end_char);	//193
//		}
//		else{
//			printf("%c", separator_char);	
//			puts("");
//		}
//	}
//}
int main(){
	
	column col[] = {
		{"DATA", 21},
		{"Frekuensi", 15},
		{"F.Kumulatif", 16},
		{"Xi", 16},
		{"Fi.Xi", 16}
	};//60 55 61 72 59 49 88 68 90 63 57 65 78 66 40 52 79 56 87 65 42 47 50 65 74 68 85 98 81 69
	
	
//	printf("Masukkan data tunggal, masukkan minus untuk keluar");
//	int counter=0;	
//	do{
//		scanf("%lf ", data_table[counter++]);
//	}while(data_table[counter-1]>=0);
	int n;
	int is_valid=0;
	do{
		printf("Berapakah jumlah data tunggal yang ingin dimasukkan? ");
		is_valid=scanf("%d", &n);
		if(is_valid==1){
			if(n>0){
				is_valid=1;
			}
			else{
				is_valid=0;
			}
		}
		while(getchar()!='\n');
	}while(is_valid==0);
	
	double data_table[n];
	do{
		printf("Masukkan data tunggalnya: ");
		is_valid=0;
		for(int i=0; i<n; i++){
			is_valid+=scanf("%lf", &data_table[i]);
		}
		if(is_valid<n){
			printf("Harus berupa angka");
		}
		while(getchar()!='\n');
	}while(is_valid<n);
	
	
	//CEK PRINT
//	for(int i=0; i<n; i++){
//		printf("%lf ", data_table[i]);
//	}
	double highest;
	double lowest;
	//MENCARI TERENDAH DAN TERTINGGI
	lowest=data_table[0];
	highest=data_table[0];
	for(int i=1; i<n; i++){
		if(data_table[i]<lowest){
			lowest=data_table[i];
		}
		if(data_table[i]>highest){
			highest=data_table[i];
		}
	}

	int n_class= ceil(1+(3.3*log10(n)));
	int class_vol= ceil((highest-lowest)/n_class);
	//NROW
	int nrow = n_class;
	
	classes myclass[n_class];
	for(int j=0; j<n_class; j++){
		myclass[j].lower=0;
		myclass[j].upper=0;
		myclass[j].counter=0;
	}//biar reset semua 0 dulu
	
	//membuat aturan kelas
	myclass[0].lower=lowest;
	myclass[0].upper=(lowest+class_vol-1);
	for(int j=1; j<n_class; j++){
		myclass[j].lower=(myclass[j-1].upper)+1;
		myclass[j].upper=(myclass[j].lower)+class_vol-1;
	}
	
	//ngecek masuk kelas
	for(int i=0; i<n; i++){
		for(int j=0; j<n_class; j++){
			if(data_table[i]>=myclass[j].lower&&data_table[i]<=myclass[j].upper){
				myclass[j].counter++;
			}
		}
	}
	
	// modus
	int max=myclass[0].counter;
	int locater=0;
	for(int j=1; j<n_class; j++){
		if(myclass[j].counter>max){
			max=myclass[j].counter;
			locater=j;
		}
	}
	double modus;
	double d_1;
	double d_2;
	d_1 = max - (myclass[(locater-1)].counter);
	d_2 = max - (myclass[(locater+1)].counter);
	modus = (myclass[locater].lower-0.5)+((d_1/(d_1+d_2)*class_vol));
//	printf("%d", locater);
//	printf("%d", max);
	//Kuartil q1 q2 q3
	// Q=l+(n/4-fk)/f.c
//	double q_1;
//	double q_2;
//	double q_3;

//	for(int j=0; j<n_class; j++){
//		if((n/4)>=cumulative&&(n/4)<=cumulative+myclass[j].counter){
//			q_1=(myclass[j].lower-0.5)+(((((double)n/4)-cumulative)/myclass[j].counter)*class_vol);
//		}
//		if((n/2)>=cumulative&&(n/2)<=cumulative+myclass[j].counter){
//			q_2=(myclass[j].lower-0.5)+(((double)n/2)-cumulative)/myclass[j].counter*class_vol;
//		}
//		if((3*n/4)>=cumulative&&(3*n/4)<=cumulative+myclass[j].counter){
//			q_3=(myclass[j].lower-0.5)+((3*(double)n/4)-cumulative)/myclass[j].counter*class_vol;
//		}
//		cumulative+=myclass[j].counter;
//	}
	double cumulative;
	double q[3];
	int i=1;
//	KUARTIL 1 2 3 VERSI SINGKAT & EFISIEN
	for(int j=0; j<n_class;j++){
		double q_order = (double)i * n / 4;
		if(q_order >= cumulative && q_order <= cumulative+(myclass[j].counter)){
			q[i-1] = (myclass[j].lower-0.5) + (((q_order - cumulative) / myclass[j].counter )*class_vol);
			i++;
			j--;
			if(i>3){
				break;
			}
		}
		else{
			cumulative+=myclass[j].counter;
		}
	}
	//CEK(BELUM BENTUK TABEL)
//	for(int j=0; j<n_class; j++){
//		printf("%.0lf-%.0lf", myclass[j].lower, myclass[j].upper);
//		printf("|%d", myclass[j].counter);
//
//		cumulative+=myclass[j].counter;
//		printf("|%lf", cumulative);
//		
//		puts("");
//	}
	
	printf("LIMA SERANGKAI");
	printf("\nX min %lf", lowest);
	printf("\nKuartal 1 %lf", q[0]);
	printf("\nKuartal 2 %lf", q[1]);
	printf("\nKuartal 3 %lf", q[2]);
	printf("\nX max %lf", highest);
	puts(" ");
	int ncol=5;
	double mid_freq[nrow];
	double total=0;
	cumulative=0;
	create_table_header(col, ncol);
	create_table_rows(col, nrow, myclass, mid_freq);
	draw_table_end(col, ncol);
	for(int j=0; j<n_class; j++){
		total+=mid_freq[j];
		cumulative+=myclass[j].counter;
	}
	printf("Mean %lf" ,total/cumulative);
	printf("\nModus %lf", modus);
	

	puts(" ");
	printf("\nPENYEBARAN DATA");
	printf("\nJangkauan data (J) %lf", highest-lowest);
	printf("\nHamparan data (H) %lf", q[2]-q[0]);
	printf("\nSimpangan kuartil (Qd) %lf", (q[2]-q[0])/2);
	
	double temp=0;//nyimpen nilai seluruh data tunggal dijumlahkan
	double mean=0;
	for(int l=0; l<n; l++){
		temp+=data_table[l];
	}// untuk mencari mean
	mean=temp/n;
	
	double num=0;//num adalah x-xi dan harus positif (absolut)
	double var=0;// untuk varians yaitu num*num
	for (int m=0; m<n; m++){
		if((data_table[m]-mean)<0){
			num+=((data_table[m]-mean)*-1);
		}
		else{
			num+=(data_table[m]-mean);
		}// kenapa var!= num*num
		// karena num disimpan dan nilainya terus naik & tidak reset
		var+=(data_table[m]-mean)*(data_table[m]-mean);
	}//350numnya
	printf("\nDATA TUNGGAL");
	printf("\nSimpangan rata-rata (Sr) data tunggal %lf", ((double)1/n)*num);
	printf("\nVarians (S2) data tunggal %lf", ((double)1/n)*var);
	printf("\nSimpangan baku (S) data tunggal %lf", (sqrt(((double)1/n)*var)));
	puts("");

	double mean_k;
	mean_k=total/cumulative;
	num=0;//num adalah x-xi dan harus positif (absolut) INI DI RESET KARENA SUDAH DIPAKAI DI ATAS
	var=0;//untuk varians INI DI RESET KARENA DI ATAS SUDAH DIPAKAI 
	for (int m=0; m<nrow; m++){//nrow jumlah kelas
		double mid=0;//mid itu xi
		mid =(myclass[m].upper+myclass[m].lower)/2;
		if((mid-mean_k)<0){
			num+=(myclass[m].counter*((mid-mean_k)*-1));
		}
		else{
			num+=(myclass[m].counter*(mid-mean_k));
		}
		var+=myclass[m].counter*((mid-mean_k)*(mid-mean_k));
	}//333numnya
	printf("DATA KELOMPOK");
	printf("\nSimpangan rata-rata (Sr) data kelompok %lf", (((double)1/n)*num));
	printf("\nVarians (S2) data kelompok %lf", (((double)1/n)*var));
	printf("\nSimpangan baku (S) data kelompok %lf", (sqrt(((double)1/n)*var)));

	
	//HIGHEST FREQ
	int h_fr=myclass[0].counter;
	for(int o=1; o<n_class; o++){
		if(myclass[o].counter>h_fr){
			h_fr=myclass[o].counter;
		}
	}

	//JEDA SETIAP SATUAN GABOLEH EROR
//	column freq[n_class];
//	for(int p=0; p<h_fr; p++){
//		freq[p].width=2;
//	}

	puts(" ");
	give_num(2, h_fr, '0', myclass);
	puts(" ");
	draw_hori_line (2, h_fr, 218, 193, 180);
	draw_verti_line(2, n_class, 180 ,193, myclass);
	puts(" ");

	return 0;
}