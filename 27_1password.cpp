#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	bool isvalid;
	bool isresetting;
	char password[30];
		
	do{
		isresetting=false;
		do{
			int i=0;
			isvalid=true;
			printf("Masukkan password : ");
			while((password[i] = getch()) != 13){
				printf("*");
				i++;
			}
			password[i]='\0';
			
			//selain huruf dan angka
			for(int j=0; j<i; j++){
				if(password[j] <'0'||
					(password[j] >'9'&&password[j] < 'A')||
					(password[j] >'Z'&&password[j]<'a')||
					password[j]>'z'){
					isvalid = false;
					break;//loop for
				}
			}
			
			if(isvalid==false){
				puts("\nPassword hanya memuat angka dan huruf\n");
				continue;//loop do while
			}
			if(i < 8||i > 15){//jumlah kebetulan sama dengan arraynya ( arraynya ada \0)
				isvalid=false;
				puts("\nPassword terdiri 8-15 karakter\n");
			}
		}while(isvalid == false);
		
		int all;
		all = strlen(password);
	//	printf("\n%s", password);
		char verif[30];
		do{
			isvalid=false;
			int k=0;
			printf("\n\n\nMasukkan passwordnya lagi: ");
			while((verif[k] = getch()) != 13){
				printf("*");
				k++;
			}
			verif[k]='\0';
			
			if(strcmp(verif,password)== 0){
				isvalid=true;
			}
			else{
				char input;
				printf("\nPassword tidak sama!\n");
				printf("\nApakah anda igin mereset password(y/n)?\n");
				input=getchar();
				while(getchar()!='\n');//flush
				if(input=='n'){
					isvalid=false;
				}
				else if(input=='y'){
					isresetting=true;
					isvalid=true;
				}
			}
		}while(isvalid==false);
	}while(isresetting);
	// isresetting false tapi isvalid true
	printf("\nKetuk untuk ke halaman login!");
	
	return 0;
}