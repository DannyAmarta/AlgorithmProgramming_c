#include<stdio.h>
#include<time.h>
unsigned long long factorial(int num){
	unsigned long long temp=1;
	for(int i=1; i<=num; i++){
		temp=i*temp;
	}
	return temp;
}
long long factorial_rec(int num){// rekursive
	if(num==0||num==1){
		return 1;
	}
	return num * factorial_rec(num-1);// pake fungsi sendiri
}
unsigned long long combination(int num, int r){
	//num!/num-r! r!
	return factorial(num)/(factorial(num-r)*factorial(r));
}
long double combination_doksli(int num, int r){
	long double larger, smaller, up=1;
	if(r>=num-r){//100c98
		larger=r;
		smaller=(num-r);
	}
	else{//100c2 , 100c49
		larger=(num-r);
		smaller=r;
	}
	for(int i=larger+1; i<=num; i++){
		up=up*i;
	}
	for(int i=1; i<=smaller; i++){
		up=up/i;
	}
	return up;
}
int main(){
	clock_t start, end;
	
	int num, res, r;
	scanf("%d", &num);
	scanf("%d", &r);
	
//	printf("\n%lld", factorial(num));
//	start=clock();
//	printf("\n%lld", combination(num,r));
//	end=clock();
//	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);

	start=clock();
	__mingw_printf("\n%Le", combination_doksli(num,r));//memperbaiki longdouble lf error
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
//	start=clock();
//	printf("\n%lld", factorial_rec(num));
//	
//	end=clock();
//	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	
//	start=clock();
//	for(long long i=0;i<100000; i++){
//		for(long long j=0;j<10000; j++){
//			
//		}
//	}
//	end=clock();
//	
//	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	return 0;
}
//rekursive fungsi yang memanggil diirnya sendiri