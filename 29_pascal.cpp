#include<stdio.h>
#include<time.h>

void pascal_tri_2d(int row, int arr[][50]){

	for(int i=0; i<row; i++){
		for(int j=0; j<row; j++){
			if(j==0){
				arr[i][j]=1;
				continue;
			}
			if(i==j){
				arr[i][j]=1;
				continue;
			}
			arr[i][j]=arr[i-1][j]+arr[i-1][j-1];
		}
	}
}
// fungsi kombinasi	list
unsigned long long combination_doksli(int num, int r){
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
	int row;
	int arr[50][50];

	scanf("%d", &row);
	
	start=clock();
// CARA 2D ARRAY
	pascal_tri_2d(row, arr);
//	printf("%d", arr[5][2]);
	for(int i=0; i<row; i++){//baris
		for(int k=row; k>i; k--){
			printf(" ");
		}
		for(int j=0; j<row; j++){//kolom
			if(j<=i){//selama kolom lebih kecil masih print
				printf("%d ", arr[i][j]);
			}
		}
		puts(" ");
	}
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
//	CARA COMBINATION
	start=clock();
	for(int i=0; i<row; i++){//baris
		for(int k=row; k>i; k--){
			printf(" ");
		}
		for(int j=0; j<=i; j++){//kolom
			//selama kolom lebih kecil masih print
			printf("%llu ", combination_doksli(i, j));
		}
		puts(" ");
	}
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
// CARA RUMUS
// N*(baris-kolom)/kolom
	start=clock();
	unsigned long long temp;
	for(int i=1; i<=row; i++){//baris
		for(int k=row; k>=i; k--){
			printf(" ");
		}
			temp=1;
		for(int j=0; j<i; j++){//kolom
			if(j==0){
				printf("1 ");
				continue;
			}
			//selama kolom lebih kecil masih print
			temp=temp*(i-j)/j;
			printf("%llu ", temp);
		}
		puts(" ");
	}
	end=clock();
	printf("\n%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	
	return 0;
}