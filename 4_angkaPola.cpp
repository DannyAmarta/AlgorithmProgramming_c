#include <stdio.h>

int main(){


	for(int x = 1; x < 29 ; x += 3){
		printf("%d", x);
		if(x<28){
			printf(",");
		}
	}
	
	printf("\n");
		
	for(int x = 2; x < 1025 ; x *= 2)
	printf("%d,", x);
	
	printf("\n");
	
	for(int x = 1; x < 11 ; x ++){
	printf("%d,", x*x);
	}
	
	printf("\n");
	
	/*cara lain */
	int totl = 0;
	for(int x = 1; x <= 10 ; x ++){
		totl += x;
		printf("%d,", totl);
	}

//	for(int x = 1; x <= 10 ; x ++){
//		printf("%.0f,", ((0.5)* x * (x+1)));
//		printf("%d,", (x * (x+1))/2); Cara lain
//	}
	
	printf("\n");
	
	int prev1 = 1;
		printf("%d,", prev1);
	int prev2 = 1;
		printf("%d,", prev2);
	int total = 0;
	for(int i= 0; i <= 7; i++){
		total = prev1 + prev2;
		printf("%d,",total);
		prev2 = prev1;
		prev1 = total; 
	}
		
	return 0;	
}