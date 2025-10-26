#include <Stdio.h>
#include <String.h>
int main(){
	
	char word[100];
	int all;
	printf("Masukkan kalimat: ");
	scanf("%[^\n]", word);
	/*
	kenapa ga ngeloop diatas (kalo ga 97-122) suruh input lagi?
	biar space(skip perkata) bisa kebaca sebagai skip dan ga eror karena kalo
	ASCII space - 97 hasilnya minus sedangkan, array minimal 0 atau gaboleh minus
	*/
	//48-57 angka
	//97-122 huruf kecil
	//65-90 huruf besar
	
	all = strlen(word);
	int total=0;
	static int counter[26];
	// static biar awalnya 0
	for(int i=0; i<all; i++){
		if(word[i] >= 97 && word[i] <= 122){// biar cuma kebaca hurud kecil(ascii)
			counter[word[i] - 97]++;// 97 code ascii a ini untuk ngitung oer wordnya
			total++;
		}
		else if(word[i] >= 65 && word[i] <= 90){// biar cuma kebaca hurud besar(ascii)
			counter[word[i] - 65]++;
			total++;
		}
	}
	for(int i=0; i<26;i++){
		if(counter[i]>0){
			printf("%c = %d\n", 97 + i, counter[i]);
		}
	}
	int vokal;
	vokal =  counter['a'-97]+counter['e'-97]+counter['i'-97]+counter['o'-97]+counter['u'-97];
	printf("huruf vokal berjumlah:%d\n", vokal);
	printf("huruf consonant berjumlah:%d", total-vokal);
	
	return 0;
}