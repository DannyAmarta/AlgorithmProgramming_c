#include <stdio.h>

int main(){
	int a = 1, d, bil1 , bil2, bil3;
	float b = 1.5;
	char c = 'a';
//	a = 123;
// namanya comand
	printf("hello world %d\n", a);
	printf("Contoh bilangan desimal: %.2f\n",b);
	printf("Contoh karakter: %c\n", c);
	/*
	printf("Masukkan bilangan bulat :");
	scanf("%d", &d);
	printf("Angka yang anda masukkan: %d", d);
	*/
	printf("Masukkan 3 bilangan bulat:", d);
	scanf("%d %d %d", &bil1, &bil2, &bil3);
//	printf("Angka pertama yang anda masukkan %d", bil1);
//	printf("Angka kedua yang anda masukkan %d", bil2);
//	printf("Angka ketiga yang anda masukkan %d", bil3);
	printf("3 angka yang anda masukkan adalah %d %d %d\n", bil1, bil2, bil3);
	printf("perkalian dari angka pertama dan kedua: %d\n", bil1*bil2);
	printf("pembagian dari angka pertama dan kedua: %f\n", (float)bil1/bil2);
	printf("sisa bagi dari angka pertama dan kedua: %d\n", bil1%bil2);
	
	bil1++;
	++bil1;
	printf("bilangan pertama sekarang bernilai %d", bil1);
	
	bil1-=2;
	
	if (bil1==bil2){
		printf("Bilangan 1 sama dengan bilangan 2");
	}
	if (bil1==bil3){
		printf("Bilangan 1 sama dengan bilangan 3");
	}
	//kedua if bisa ke print karena ke cek 22nta
	else{
		printf("Bilangan 1 tidak sama dengan bilangan 2");
	}
	
	
	
	
	if (bil1 >=10 && bil1<=20){
		printf("bil1 lebih besar dari 10 dan lebih kecil dari 20");
	}
	return 0;
}