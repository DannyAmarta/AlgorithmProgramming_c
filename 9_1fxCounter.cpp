#include <stdio.h>
//mencari faktor
int find_factor(int a, int arr_factor[]){//dikirim alamat yaitu array maka kebawah pasti kebawah juga berubah
	int counter=0;
	for(int i = 1; i <= a; i++){
		if(a%i == 0){
			arr_factor[counter]=i;// untuk mengisi array counternya menggunakan =i
			counter++;
		}
	}
	return counter;
}
//mengeprint faktor
void print_arr(int factor[], int n){
	for(int j = 0; j < n; j++){
	printf("%d\n", factor[j]);
	}
}// dalemnya array namanya indeks..

//Faktor persekutuan
void print_common_factor(int counter_factor_1, int counter_factor_2, int arr_factor_1[], int arr_factor_2[]){
	int found_idx = -1;// nyimpen indeks faktor yang sama biar ga ulang
	for(int i=0; i < counter_factor_1 && i < counter_factor_2; i++){//1 1  1 2  1 3 makanya break 
		for(int j = found_idx + 1; j < counter_factor_2 ; j++){// && agar jika salah satu tidak terpenuhi maka berhenti
			if(arr_factor_1[i] == arr_factor_2[j]){
				printf("%d ", arr_factor_2[j]);
				found_idx= j;
				break;
			}
		}
	}
}

int main(){
	
	int a, b, max_counter, min_counter; 
	int arr_factor_1[100], arr_factor_2[100];
	int counter_factor_1, counter_factor_2;
	//input
	printf("masukkan dua angka: ");
	scanf("%d %d", &a, &b);
	
	printf(" Faktor %d\n :", a);
	counter_factor_1= find_factor(a, arr_factor_1); //array gausah, supaya yang dikirim elemen pertamanya
	print_arr(arr_factor_1, counter_factor_1);
	
	printf("\n");
	printf(" Faktor %d\n :", b);
	counter_factor_2= find_factor(b, arr_factor_2);// find factor pake return untuk mengetahui banyak faktornya biar pas print terbatas sampai counternya
	print_arr(arr_factor_2, counter_factor_2);
	
	printf(" Faktor Persekutuan :");
//// mencari max min
//	if(counter_factor_1 < counter_factor_2){// 2 lebih banyak
//		print_common_factor(counter_factor_2, counter_factor_1, arr_factor_2, arr_factor_1);
//		// peletakan urutan penting harus berurutan buat masukkin ke atas
//	}
//	else{
//		print_common_factor(counter_factor_1, counter_factor_2, arr_factor_1, arr_factor_2);
//		//gaperlu kriim array udah otomatis kirim keatas
//	} 
	print_common_factor(counter_factor_1, counter_factor_2, arr_factor_1, arr_factor_2);
	
	return 0;
}