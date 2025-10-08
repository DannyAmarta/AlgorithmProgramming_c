// carikan fpb
// input pecahan 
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
//	mencari FPB
	for(int i = min; i >= 1; i--){
		if(num1%i == 0 && num2%i == 0){
				return i;
		}
	}
	return 1;
}

int main(){
	
	int num1, num2;
	printf("masukkan dua bilangan :");
	scanf("%d %d", &num1, &num2);
	
	printf("FPB dari %d dan %d adalah %d", num1, num2, FPB(num1, num2));

	return 0;
}