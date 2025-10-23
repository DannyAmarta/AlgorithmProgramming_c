#include<stdio.h>
#include<string.h>
int main(){
	
	int all;
	char words[100];
	printf("Masukkan kalimat:");
	scanf("%[^\n]", words);
	all = strlen(words);
	
	int counter = 0;
	int start=0;//selama ga space
	while(words[start]==' '){
		start++;
	}
	int end=all-1;//indeks mulai dari 0//selama ga space blkg
	while(words[end]==' '){
		end--;// minus gada kata2
	}
	if(end >= 0){// kalo ada huruf/ kata baru jalan pertama kali
		counter++;
	}
	
	for(int i=start; i<end; i++){
		if(words[i]==' '){
			counter++;
			while(words[i+1]==' '){//kata tengah
				i++;
			}
		}
	}
	
	printf("%d", counter);
	
	return 0;
}