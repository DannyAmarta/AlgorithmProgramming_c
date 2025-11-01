#include<stdio.h>
#include<time.h>

int power(int base, int exp){
	int temp=1;
	for(int i=1; i<=exp; i++){
		temp*=base;
	}
	return temp;
}
unsigned long long power_recursive(int base, int exp){
	if(exp==0){
		return 1;
	}
	return power_recursive(base,exp-1)*base;
}
int fibbonaci(int num){
	int temp, temp_2, temp_3;
	
	if(num==1||num==2){
		return 1;
	}
	temp=1;//2 bil3
	temp_2=1;//3 bill 4
	for(int i=3;i<=num;i++){
		temp_3=temp_2+temp;//5 bill5
		temp=temp_2;
		temp_2=temp_3;
	}
	return temp_3;
}
int fibbonaci_recursive(int num){
	
	if(num==1||num==2){
		return 1;
	}

	return fibbonaci_recursive(num-1)+fibbonaci_recursive(num-2);
}
int main(){
	clock_t start, end;
	
	int num, pow;
//	scanf("%d", &num);
	scanf("%d", &pow);
	
//	printf("%d", power(num,pow));
//	puts(" ");
//	printf("%llu", power_recursive(num,pow));
//	puts(" ");
	start=clock();
	printf("%d", fibbonaci(pow));
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	
	start=clock();
	printf("\n%d", fibbonaci_recursive(pow));
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	return 0;
}