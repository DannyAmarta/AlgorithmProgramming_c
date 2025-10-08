#include<stdio.h>

int find_GCD (int num1, int num2){
	int min;
	
//	mengecek lebih besar/kecil
	if (num1 < num2){
		min = num1;
	}
	else{
		min = num2;
	}
//	mencari FPB
	for(int i = min; i >= 1; i--){
		if(num1%i == 0 && num2%i == 0){
				return i;
		}
	}
	return 1;
}
int find_LCM (int a, int b){
	for(int i = a; i <= (a*b); i += a){
		for(int j = b; j <= a; i += b){
			if( i == j ){
			return i;
			}
		}
	}
	return a*b;
}
int main(){
	int numerator_1, denominator_1, numerator_2, denominator_2, LCM, multi_numerator_1, multi_numerator_2, result_numerator, divisor, simplified_numerator, simplified_denominator;
	printf("masukkan 2 bilangan pecahan a/b dan c/d");
	scanf("%d/%d %d/%d", &numerator_1, &denominator_1, &numerator_2, &denominator_2);
	// menyamakan penyebut
	LCM = find_LCM(denominator_1,denominator_2);
	// agar pembilang seimbang dengan penyebut 
	multi_numerator_1 = (LCM / denominator_1)*numerator_1;
	multi_numerator_2 = (LCM / denominator_2)*numerator_2;
	// penjumlahan
	result_numerator = multi_numerator_1 + multi_numerator_2;
	// mencari pembagi
	divisor=find_GCD(result_numerator,LCM);
	//penerapan pembagian biar kecil nilainya
	simplified_numerator = result_numerator/divisor;
	simplified_denominator = LCM/divisor;
	
	printf("Nilai penjumlahan dari %d/%d dengan %d/%d adalah %d/%d",numerator_1, denominator_1, numerator_2, denominator_2, simplified_numerator, simplified_denominator );
	
	return 0;
}