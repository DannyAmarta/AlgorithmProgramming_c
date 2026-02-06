#include <stdio.h>

int main(){

	/*
	char nama [15];
	scanf("%[^\n]", nama); 
	getchar;
	printf("nama: %s\n", nama);
	*/

    char abcdef [25];
    char asu;
    int gacor;
    

    printf("katanya   :");
    scanf("%s", &asu);
//    fgets(abcdef, 25, stdin);
    
    printf("apa  : ");
    
    scanf("%c", &asu);
    

    
    printf("the letter is %c ,youre dajal \n", asu);
    printf("the word is %s, selamat \n", abcdef);

	/*
	char str1[15];
	scanf("%s", str1);
	getchar();
	printf("%s\n", str1); //kata kedua atau setelah spasi tiedka terhitung di printf ini
	char str2[20];
	scanf("%[^\n]", str2);
	getchar();
	printf("%s\n", str2);//kata setelah spasi masih di printf
	*/
	return 0;
}