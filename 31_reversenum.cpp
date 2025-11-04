#include <stdio.h>

int main(){
	
	int num, res;
	
	printf("Masukkan angka untuk reverse");
	scanf("%d", &num);
	
	do{
		if(num>0){
			res*=10;
		}
		res += num%10;// angka terakhirnya
		num/=10;
	}while(num!=0);
	
	printf("%d", res);
	
//	decimal
//	thousand
//	currency
//	15000000
//	rp.15.000.000,00

	return 0;
}