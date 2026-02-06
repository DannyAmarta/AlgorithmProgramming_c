#include <stdio.h>
#include <stdbool.h>
int main(){
	
	int a,b,hasil;
	char c;
	int isexit;
	bool exit = false;
	
	printf("\t\t\t---------------------------\n");
	printf("\t\t\t---------KALKULATOR--------\n");
	printf("\t\t\t---------------------------\n");
	
	while(exit == false){
	printf("Masukkan angka");
	scanf("%d", &a);
	printf("masukkan operasi matematika");
	scanf(" %c", &c);
	printf("masukkan angka lagi");
	scanf("%d", &b);
	
	if(c == '+') hasil = a+b;
	else if(c == '-') hasil = a-b;
	else if(c == 'x') hasil = a*b;
	else if(c == '/') hasil = a/b;
	
	
	else{
	    printf("hanya bisa operasi matematika +-x/");
	}

	printf("----------- %c\n", c);
	printf("hasil %d\n", hasil);
	
	getchar;
	printf("masukkan 1 jika ingin keluar");
	scanf("%d", &isexit);
	if(isexit=1){
	    exit=true;
	}
	}
	
	
	return 0;
}