//#include <stdio.h>
//int main(){
//	int n;
//	char p;
//	
//	scanf("%d %c", &n, &p);
//	if(n==1){
//		printf("satu");
//	}
//	else if(n==2) printf("dua");
//	else if(n==3) printf("tiga");
//	else if(n==4) printf("empat");
//	else if(n==5) printf("lima");
//	else if(n==6) printf("enam");
//	else printf("belum dibuat");
//	
//	switch(n){
//		case 1:
//			printf("satu");
//			break;
//		case 2:
//			printf("dua");
//			break;
//		case 3:
//			printf("tiga");
//			break;
//		default:
//			printf("belum dibuat");
//			
//	}
//		switch(p){
//		case 'a':
//			printf("c");
//			break;
//		case 'b':
//			printf("b");
//			break;
//		case 'c ':
//			printf("c");
//			break;
//		default:
//			printf("belum dibuat");
//			
//	}
//
//	
//	return 0;
//}
//

//#include <stdio.h>
//#include <math.h>
//int main(){
//	printf("%lf\n", sqrt(18));//akar
//	printf("%lf\n", pow(5 , 3));//pangkat
//	printf("%lf\n", ceil(5.56));//pembulatan ke atas
//	printf("%lf\n", floor(5.56));//pembulatan ke bawah
//	printf("%lf\n", round(5.5));//pembulatan otomatis
//	return 0;
//

#include <stdio.h>
#include <math.h>
#define PI 3.14

int main(){
	
int b;
float p, l, t, a, s, r, v;
int var=0;

printf("VOLUME BANGUN RUANG\n");

printf("Daftar bangun ruang:\n");
printf(" %d.Balok\n ", ++var);
printf("%d.Limas segi empat beraturan\n ", ++var);
printf("%d.Kubus\n ", ++var);
printf("%d.Prisma segitiga\n ", ++var);
printf("%d.Limas segitiga\n ", ++var);
printf("%d.Tabung\n ", ++var);
printf("%d.Kerucut\n ", ++var);
printf("%d.Bola\n ", ++var);

	
printf("Masukkan pilihan anda berupa nomornya (angka):\n");
scanf("%d", &b);


	switch(b){
		case 1://Balok
			printf("Masukkan panjang:");
			scanf("%f", &p);
			printf("Masukkan lebar:");
			scanf("%f", &l);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = p*l*t;
			break;
			
		case 2://Limas segi empat beraturan
			printf("Masukkan sisi alas:");
			scanf("%f", &s);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = (s*s*t)/3;
			break;
			
		case 3://Kubus
			printf("Masukkan sisi kubus:");
			scanf("%f", &s);
			v = pow(s , 3);
			break;
			
		case 4://Prisma segitiga
			printf("Masukkan alas:");
			scanf("%f", &a);
			printf("Masukkan lebar:");
			scanf("%f", &l);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = (a*l*t)/2;
			break;
			
		case 5://Limas segitiga
			printf("Masukkan alas:");
			scanf("%f", &a);
			printf("Masukkan lebar:");
			scanf("%f", &l);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = (((a*l)/2)*t)/3;
			break;
			
		case 6://Tabung
			printf("Masukkan jari-jari alas:");               
			scanf("%f", &r);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = PI*r*r*t;
			break;
			
		case 7://Kerucut
			printf("Masukkan jari-jari alas:");               
			scanf("%f", &r);
			printf("Masukkan tinggi:");
			scanf("%f", &t);
			v = (PI*r*r*t)/3;
			break;
			
		case 8://Bola
			printf("Masukkan jari-jari alas:");               
			scanf("%f", &r);
			v = (PI*r*r*r)*4/3;
			break;
			
		default:
			printf("Tidak bisa selain 1-8!!");
	}
		
	printf("Volume dari bangun ruang adalah %f",v);
return 0;
}

