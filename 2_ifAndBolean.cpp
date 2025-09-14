//#include <stdio.h>
//int main(){
//	
//	int a;
//	printf("masukkan bilangan bulat dan genap ;");
//	scanf("%d", &a);
//	if( a%2==0 && (a<10 || a>100) ){
//		printf("bilangan yang and masukkan di luar 10-100  dan bilangan tersebut genap");
//	}
//	
//	
//	return 0;
//}


//#include <stdio.h>
//int main(){
//	int hp, atk, def;
//	
//	printf("Masukkan statistik karakter\n\n");
//	printf("HP: ");
//	scanf("%d", &hp);
//	printf("ATK: ");
//	scanf("%d", &atk);
//	printf("DEF: ");
//	scanf("%d", &def);
//	
//	printf("Karakter ini memiliki role sebagai\n ");
//	if(hp > 20000){
//		if(atk > 1000) printf("Warrior");
//		
//		else if(atk <= 1000){//else doang juga bisa
//			if(def > 600) printf("Tanker");
//			else printf("Healer");// bisa pake else if(def <=600){
//		}
//	}
//	
//	else if(hp <=20000){
//		if(atk > 1000){
//			if(def > 600) printf("Assassin");
//			else if(def <= 600) printf("Mage");// bisa pake else doang
//		}
//		else if(atk <= 1000){// bisa pake else doang
//			if(def > 600) printf("Support");
//			else printf("Karakter ini belum bisa memiliki role..");	
//		}
//	}
//	
//	return 0;
//}

#include <stdio.h>
int main(){
	int hp, atk, def, matk, mdef, spd;
	int num=0;
	
	printf("Masukkan stat \n");
	printf("HP ATK DEF MATK MDEF SPD  :\n");
	scanf("%d %d %d %d %d %d", &hp ,&atk ,&def ,&matk ,&mdef ,&spd);
	printf("Role yang dapat anda pilih : \n");
	
	
	if(hp > 20000){
		if(atk > 1000 && def > 250) printf("%d.Warrior\n", ++num);
		if(def > 350||mdef > 350) printf("%d.Support\n", ++num);
	}
	if(hp > 25000){
		if(def > 500||(def > 400 && mdef> 400)||(def > 300 && mdef > 500)) printf("%d.Tanker\n", ++num);
	}
	if(spd > 120)
		if(atk > 1200||(atk > 1000 && matk > 1000)||(atk > 900 && matk > 1200)) printf("%d.Assasin\n", ++num);
	if(matk > 1300||(matk > 1000 && mdef > (matk/3))) printf("%d.Mage\n", ++num);
	
	if(num==0) printf("tidak ada");
	
	return 0;
}
