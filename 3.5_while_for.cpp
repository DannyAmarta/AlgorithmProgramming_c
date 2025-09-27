#include <stdio.h>

int main(){
	int n=0;
		//	while(n < 10){
		//		printf("%d",n);
		//		n++;
		//	}
	
// DO WHILE bedanya pasti terjadi minimal sekali karena pengecekan syarat di akhir setelah do
//	do{
//		printf("%d", n);
//		n++;
//	}
//	while(n < 10);


// Pake FOR
int i=1;
 for(;i<20; i*=2){
 	printf("%d\n", i);
 }
 for(int x = 10; x>=1; x--){
 printf("%d", x);
}
 
	return 0;
	
}