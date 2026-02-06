#include <stdio.h>
int main(){
	int x,y,hasil;
	printf("masukkan angka pertama: ");
	scanf("%d",&x);
	printf("masukkan angka kedua: ");
	scanf("%d",&y);
	//OPERASI MATEMATIKA
	hasil = x+y;
	printf("\n%d + %d=%d",x,y,hasil);
	//MODULUS
	hasil = x%y;
	printf("\n%d mod %d=%d",x,y,hasil);
	return 0;
}