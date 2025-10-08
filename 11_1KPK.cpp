//mencari LCM/ kpk

#include<stdio.h>
int KPK (int num1, int num2){
	for(int i = num1; i <= (num1*num2) ;i += num1){
		for(int j = num2; j <= i; j += num2){
			if(i == j){
				return i;
			}
		}
	}
	return num1*num2;
}

int main(){
	
	int num1, num2;
	printf("masukkan 2 bilangan");
	scanf(" %d %d", &num1, &num2);
	
	printf("KPK dari %d dan %d adalah %d", num1, num2, KPK(num1, num2));
	return 0;
}