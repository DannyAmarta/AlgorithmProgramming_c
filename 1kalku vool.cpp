#include <stdio.h>
#include <conio.h>

int main (){
	float a,b,hasil;
    bool exit = false;
    int isExit;
	char anjay;
    while(exit == false){
        printf("\t\t\t-----------------------------\n");
        printf("\t\t\tPROGRAM KALKULATOR SEDERHANA\n");
        printf("\t\t\t-----------------------------\n\n");

        printf("masukkan angka pertama:");
        scanf("%f",&a);
        printf(" + - x /     :");
        scanf(" %c",&anjay);
        printf("masukkan angka kedua:");
        scanf("%f",&b);
        
        if(anjay == '+') hasil = a+b;
        else if(anjay == '-') hasil = a-b;
        else if(anjay == 'x') hasil = a*b;
        else if(anjay == '/') hasil = a/b;
        
        else {
            printf("maaf hanya bisa +-x/ \n");
        }	
        
            printf("---------------%c\n",anjay);
            printf("= %.2f\n",hasil);
        getch();//fungsinya adalah untuk menahan program kecuali klik
        printf("Jika ingin keluar ketikan 1, jika tidak maka ketikan angka selain 1: ");
        scanf("%d", &isExit);
        if(isExit==1) {
            exit = true;
        }
        printf("\n");
    }
	return 0;
 }