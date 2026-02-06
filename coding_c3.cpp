//// memasukkan kalimat
//#include <stdio.h>
//
//int main(){
//	char kalimat[100];
//	
//	//scanf("%[^\n]", kalimat)
//	//gets(kalimat);
//	printf("Masukkan sebuah kalimat (menggunakan fgets): ");
//	fgets(kalimat, 100, stdin);
//	printf("%s", kalimat);
//	
//	return 0;
//}

#include <stdio.h>
int main(){
	int a;
	printf("masukkan bilangan A: ");
	scanf("%d", &a);
	
	if(a%2==0){
		puts("A adalah bilangan genap");}
	if(a<100){
		printf("A lebih kecil dari 100");
	 	
	}
	return 0;
}