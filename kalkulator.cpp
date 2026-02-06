#include <stdio.h>
#include <conio.h>

int main (){
	float a,b,hasil;
	char anjay;
	jancok:
	printf("\t\t\t-----------------------------\n");
	printf("\t\t\tPROGRAM KALKULATOR SEDERHANA\n");
	printf("\t\t\t-----------------------------\n\n");
	asu:
	printf("masukkan angka pertama:");scanf("%f",&a);
	printf(" + - x /     :");scanf(" %c",&anjay);
	printf("masukkan angka kedua:");scanf("%f",&b);
	
	if(anjay == '+') hasil = a+b;
	else if(anjay == '-') hasil = a-b;
	else if(anjay == 'x') hasil = a*b;
	else if(anjay == '/') hasil = a/b;
	
	else {
	printf("maaf hanya bisa +-x/ \n");
	goto asu;
	}	
	
		printf("---------------%c\n",anjay);
		printf("= %.2f\n",hasil);
	getch();//fungsinya adalah untuk menahan program kecuali klik
	goto jancok;
	return 0;
}