//IF DAN ELSE SERTA ELSE IF
/*#include <stdio.h>
int main(){
	int x;
	printf("masukkan angka:");
	scanf("%d", &x);
	
	if(x == 2){
		printf("barusan anda memasukan angka 2");
	}
	else if(x ==3){
		printf("barusan anda memasukkan angka 3");
	}
	else{
		printf("anda memasukkan angka lain selain 2 ataupun 3");
	}
	printf("\nEND");
	return 0;
}
*/

//INI ADALAH VERSI MENGGUNAKAN SWITCH/CASE, PERBEDAANNYA ADA DI X YANG AKAN MUNCUL SAMPAI "BREAK"
#include <stdio.h>
int main(){
	int x;
	printf("masukkan angka x.. yaitu");
	scanf("%d",&x);
	switch (x){
		case 1: 
		printf("x=1\n");
		case 2: 
		printf("x=2\n");
		case 3: 
		printf("x=3\n");
		case 4: 
		printf("x=4\n");
		case 5: 
		printf("x=5\n");
//		case 6: 
//		printf("x=6\n");
		break;
		default:
		printf("x=bukan 1-5");
	}
	printf("END");
	return 0;
}
























