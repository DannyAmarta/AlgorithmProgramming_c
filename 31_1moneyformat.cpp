#include<stdio.h>
#include<math.h>
typedef unsigned long long ull;
//decimal //if <0
//void decimal_seperator(double base){
//	int dec= base-floor(base);
//	if(dec!=0){
//		printf(",%d", dec);
//	}
//}
//
//thousand
//MAHAKARYA
//for(int i=counter; i<=0; i--){
//	int dec= base*1000-(floor(base)*1000);
//		if(dec!=0){
//			printf("%.0lf.", floor(base));
//			if(dec<1000){ 
//				if(dec<100){
//					if(dec<10){
//						printf("%d00", dec);
//						(*counter)--;
//						return;
//					}
//					printf("%d0", dec);
//					(*counter)--;
//					return;
//				}
//				printf("%d", dec);
//				(*counter)--;
//				return;
//			}
//		}
//	}
//void thousand_seperator(double base, int *counter){
//	if(base<1){
//	return;
//	}
//	base/=1;
//	(*counter)++;
//	thousand_seperator(base, counter);
//}
void print_thousand_currency_sulit(double base){
	int counter=0;
	double temp;
	temp=base;
	
	do{
	temp/=1000;
	counter++;
	}while(temp>=1000);
	
	printf("%0.lf", temp);
	for(int i=counter-1; i>=0; i--){
		printf(".%03d",((int)(base/pow(1000, i))%1000));
	}
}

void print_thousands_currency(long double base, char thousands_seperator){
	if(base<1000){
		__mingw_printf("%.0Lf", base);
		return;
	}	
	print_thousands_currency(floor(base/1000), thousands_seperator);
	printf("%c%03llu", thousands_seperator, (unsigned long long)base%1000);
}

void print_currency(long double base, char currency[], char thousands_seperator, char decimal_seperator){
	printf("%s", currency);
	print_thousands_currency(base, thousands_seperator);
	printf("%c", decimal_seperator);
	int dec=((unsigned long long)round(base*100)%100);
	printf("%02d",dec);
}
//	currency
//	15000000
//	rp.15.000.000,00

int main(){
	
	ull a=4;
	printf("%llu", a);
	long double base;
	print_thousand_currency_sulit(123456789);// ngetes
	printf("Masukkan uang yang akan ditampilkan");
	__mingw_scanf("%Lf", &base);
	
	print_currency(base,"Rp. ", '.', ',');
//	print currency semuanya
//	decimal_seperator(base);
	
	return 0;
}