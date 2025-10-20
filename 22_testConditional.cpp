#include <stdio.h>

int main(){
	
	int row;
	printf("masukkan jumlah baris:");
	scanf("%d", &row);
	
	// // 1
	// for(int i=1; i<=row; i++){
	// 	for(int j=1; j<=i; j++){
	// 		printf("%d", j);
	// 	}
	// 	puts("");
	// }

	// //2
	// for(int i=1; i<=row; i++){
	// 	for(int k=row; k>i; k--){
	// 		printf(" ");
	// 	}
	// 	for(int j=1; j<=i; j++){
	// 		printf("%d", j);
	// 	}
	// 	puts("");
	// }
	
	// //3
	// for(int i=1; i<=row; i++){
	// 	for(int k=row; k>i; k--){
	// 		printf(" ");
	// 	}
	// 	for(int j=1; j<=i; j++){
	// 		printf("%d", j);
	// 	}
	// 	for(int l=i-1; l>=1; l--){
	// 		printf("%d", l);//j-1
	// 	}
	// 	puts("");
	// }
	
	// //4

	// for(int i=1; i<=row; i++){
	// 	for(int k=1; k<i; k++){
	// 		printf(" ");
	// 	}
	// 	for(int j=1; j<=row-i+1; j++){
	// 		printf("%d", j);
	// 	}
	// 	puts("");
	// }

	// for(int i=row; i>=1; i--){
	// 	for(int k=row; k>i; k--){
	// 		printf(" ");
	// 	}
	// 	for(int j=1; j<=i; j++){
	// 		printf("%d", j);
	// 	}
	// 	puts("");
	// }

	return 0;
}