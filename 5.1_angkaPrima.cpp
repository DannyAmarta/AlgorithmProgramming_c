#include <stdio.h>

int main(){
	 
	int number;
	bool is_prime=true;
	printf("masukkan angka");
	scanf("%d", &number); 	
 	
	if(number<2){
		is_prime=false;
	}
 	for(int i=2; i<number/2; i++){
 		if(number%i==0){
			is_prime=false;
			break;
		}
	}
		
	if(is_prime){
		printf("ini adalah bilangan prima");
	}
	else{
		printf("ini bukan bilangan prima");
	}
	return 0;
}
	