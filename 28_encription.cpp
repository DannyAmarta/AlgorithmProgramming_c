#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

char *create_myasciitable(){
	static char myasciitable[62];// 26 huruf g, 26 huruf k, 10 angka
	if(myasciitable[0] == 0){// kalo belom pernah kebuat pasti 0
		for(int i=0; i<10;i++){// angka 1-10
			myasciitable[i]='0'+i;
		}
		for(int j=0; j<26; j++){
			myasciitable[j+10]='A'+j;
		}
		for(int k=0; k<26; k++){
			myasciitable[k+36]='a'+k;
		}
	}
	return myasciitable;
}
char shift_ascii(char c, int step){
	char *myasciitable = create_myasciitable();
	// ada dua cara bisa ngeloop bisa pake kurang kurangan, ngeloop maksudnya ngcek 1per1 yang ada di tabel
	int var = c;
	if(c > 47){
		var-=48;
		if( c > 64){
			var-=7;
			if( c > 96){
				var-=6;
			}
		}
	}
	
	// tapi gabisa lebih dari 62.. loop 1X
	int arr;
	int multi;
	if ((var+step)<0){
		//arr = 62+(var+step);
		multi = ceil((double)(var+step)/-62);
		arr = 62*multi +(var+step);
	}
	if ((var+step)>=0){
		arr= (var+step)%62;
	}
	return myasciitable[arr];
}
void swap_char(char *a, char *b){
	char temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void reverse(char words[]){
	int length;
	length = strlen(words);
	for(int i=0, j=length-1; i<j; i++, j--){// mulai dari index terkahir jadi -1
		swap_char(&words[i], &words[j]);
	}// karena ngirim alamat
}

void encrypt(char password[], int key){
	char *myasciitable = create_myasciitable();

	char enc_pass[50];
	int length;
	length = strlen(password);
	int j;
	int i;
	
	if(length%2==0){
	//gser dulu baru random
		for(j=0, i=0; i<length; i++, j++){// kirim table
			if(i%2==0){
				enc_pass[j] = shift_ascii(password[i],length*key*2);
				j++;
				enc_pass[j] = myasciitable[(rand()%62)];
			}
			else{// ganjil
				enc_pass[j] = shift_ascii(password[i],length*-key);
				j++;
				enc_pass[j] = myasciitable[(rand()%62)];
			}
		}
	}
	else{
	//random dulu baru geser
		for(j=0, i=0; i<length; i++, j++){// kirim table
			if(i%2==0){
				enc_pass[j] = myasciitable[(rand()%62)];
				j++;
				enc_pass[j] = shift_ascii(password[i],length*key*2);
			}
			else{// ganjil
				enc_pass[j] = myasciitable[(rand()%62)];
				j++;
				enc_pass[j] = shift_ascii(password[i],length*-key);
			}
		}
	}
	
	//biar bisa pake lagi diluar loop
	while(j<31){// kalo masih kurang 
		enc_pass[j++] = myasciitable[(rand()%62)];
	}
	if(j==31){//char terkahir
		enc_pass[j++] = myasciitable[35+length];
	}// 35 mulai dari z karena length minimal 1 dan kodenya diitung dari length
	enc_pass[j]='\0';// buat mengakhiri string
//	strrev(enc_pass);// cheat code nuker pass
	reverse(enc_pass);// nuker pass doksli
	strcpy(password, enc_pass);
}

void decrypt(char password[], int key){
	reverse(password);
	
	char dec_pass[50];
	int length;
	length = password[31]-96;
	
	int i, j;
	// genap lengthnya
	if(length%2==0){
		for(j=0, i=0; i<length; i++, j++){
			if(i%2==0){
			//	enc_pass[j] = shift_ascii(password[i],length*key*2);
				dec_pass[i] = shift_ascii(password[j],length*-key*2);
				j++;
			}
			else{// ganjil
			// enc_pass[j] = shift_ascii(password[i],length*-key);
				dec_pass[i] = shift_ascii(password[j],length*key);
				j++;
			}
		}
	}
	else{// ganjil
		for(j=0, i=0; i<length; i++, j++){
			if(i%2==0){
				j++;
				dec_pass[i] = shift_ascii(password[j],length*-key*2);
			}
			else{// ganjil
				j++;
				dec_pass[i] = shift_ascii(password[j],length*key);
			}
		}
	}
	strcpy(password,dec_pass);
}
int main(){
	bool isvalid;
	bool isresetting;
	char password[32];
	srand(time(0));

	do{
		isresetting=false;
		do{//inpur password
			isvalid=true;// masuk loop awal is TRUE
			
			int i=0;
			printf("Masukkan password : ");
			while((password[i] = getch()) != 13){// 13 enter keyboard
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
		printf("\n%s", password);// buat kasih liat pass yang diketik (cuman test doang)
		char verif[30];
		do{// kalo passwordnya salah
		
			isvalid=false;// awal FALSE
			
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
	
	encrypt(password, 9);//keynya 9
	printf("\nHasil enkripsi password anda adalah %s", password);
	
	//decrypt (kebalikan dari encrypt)
	decrypt(password, 9);
	printf("\npassword anda adalah %s", password);
	
	
	return 0;
}