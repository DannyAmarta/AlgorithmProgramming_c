#include <stdio.h>

//int main(){
//	for(int i=0; i<=5 ; i++){
//		if(i==3	){
//			continue;// lewati angka
//		}
//	else{
//		printf("%d", i);
//	}}
//	
//	return 0;
//}

//#include <stdio.h>
//
//int main(){
//	for(int i=5; i>0; i--){
//		for(int j=0; j<i; j++){
//	printf("*");
//}
//	printf("\n");
//	}
//	
//	return 0;
//}

// #include <stdio.h>
// #include <stdlib.h>
// int main(){
// 	int baris=7;
// 	system("color 0A");
//	 	for (int i=1; i<=baris; i++){
//	 		for (int j=1; j<=baris; j++){
//	 			if(j>=i){
//	 				printf("*");
//	 			}
//	 			else{
//	 				printf(" ");
//	 			}
//	 		}
//	 		printf("\n");
//	 	}
// 	return 0;
// }

 #include <stdio.h>
 #include <stdlib.h>
 int main(){
 	system("color 0A");
	 	for (int i=1; i<=7; i++){
	 		for (int j=1; j<=7; j++){
	 			if(j>=i){
	 				printf("*");
	 			}
	 			else{
	 				printf(" ");
	 			}
	 		}
	 		printf("\n");
	 	}
 	return 0;
 }