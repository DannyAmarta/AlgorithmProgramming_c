#include <stdio.h>

int main(){
	
	int n;
	printf("masukkan angka pertama-ke..(fibonacci)");
	scanf("%d", &n);
	int num[n];
	
	for(int i=0; i<2; i++){
		num[i]=1;
		printf("%d ", num[i]);
	}
	
	for(int j=2; j<n ;j++){
		num[j] = num[j-1] + num[j-2];
		printf("%d ", num[j]);
	}

	return 0;
}