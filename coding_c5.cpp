#include <stdio.h>

int main(){
	float a,b,hasil;
	char l;
	
	printf("\t\t\t------------\n");
	printf("\t\t\t|KALKULATOR|\n");
	printf("\t\t\t------------\n");
	
	printf("Masukkan angka pertama");
	scanf("%f", &a);
	printf("Masukkan operasi matematika, + - x :        ;");
	scanf(" %c", &l);
	printf("Masukkan angka pertama");
	scanf("%f", &b);
	
	if(l=='+'){
		hasil= a+b;}
	else if(l=='-'){
		hasil= a-b;}
	else if(l=='x'){
		hasil= a*b;}
	else if(l==':'){
		hasil= a/b;}
	else printf("tidak bisa melaksanakan selain operasi matematika sederhana");

	
	printf("================== %c", l);
	printf("%f\n", hasil);
	return 0;
}