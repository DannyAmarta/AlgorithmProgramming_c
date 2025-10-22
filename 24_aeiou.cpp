#include <stdio.h>
#include <string.h>
int main (){
	
	char word[200];
	int all, counter=0, counter_2=0;
	printf("Masukkan kalimat: ");
	scanf("%[^\n]", word);
	
	all = strlen(word);
//	for(int i=0; i<all; i++){
//		switch(word[i]){
//			case 'a':
//			counter++;
//			break;
//			case 'e':
//			counter++;
//			break;
//			case 'i':
//			counter++;
//			break;
//			case 'o':
//			counter++;
//			break;
//			case 'u':
//			counter++;
//			break;
//	}

	for(int i=0; i<all; i++){
		if(word[i] == 'a'||word[i] == 'e'||word[i] == 'i'||word[i] == 'o'||word[i] == 'u'){
			counter++;
		}
		else if(word[i] == ' '){
			
		}
		else{
			counter_2++;
		}
	}
//	for(int i=0; ;i++){
//	}
	
//	printf("%d", all);
	printf("Huruf hidupnya sebanyak%d", counter);
	printf("Huruf matinya sebanyak %d", counter_2);
	
	return 0;
}