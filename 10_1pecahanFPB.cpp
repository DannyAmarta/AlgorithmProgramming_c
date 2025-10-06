#include<stdio.h>

int FPB (int num1, int num2){
	int min;
	
//	mengecek lebih besar/kecil
	if (num1 < num2){
		min = num1;
	}
	else{
		min = num2;
	}
//	mencari FPB(gcd)
	for(int i = min; i >= 1; i--){
		if(num1%i == 0 && num2%i == 0){
				return i;
		}
	}
	return 1;
}

int main(){
	int num1, num2, divisor;
	printf("masukkan bilangan pecahan berupa x/z :");
	scanf("%d/%d", &num1, &num2);
	
	divisor = FPB(num1, num2);
	printf("bentuk sederhananya adalah %d/%d", num1/divisor, num2/divisor);
	

	return 0;
}