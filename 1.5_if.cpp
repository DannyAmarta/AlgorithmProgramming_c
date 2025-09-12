//masukkan 3 bilangan bulat
//jumlah ketiga bilangan itu adalah
//rata rata ketiga bilangan itu adalah
//hasil kali ketiga bilangan itu adalah
//bilangan terkecil adalah
//bilangan terbesar adalah

#include <stdio.h>
int main(){
	
	int a,b,c;
//	long long d;
	printf("masukkan ketiga bilangan bulat dengan spasi setiap bilangan: ");
	scanf("%d %d %d", &a, &b, &c);
	printf("ketiga bilangan bulat tersebut adalah: %d %d %d\n", a,b,c);
	
	printf("Jumlah ketiga bilangan tersebut adalah: %d\n", a+b+c);
	printf("Rata-rata ketiga bilangan tersebut adalah: %f\n", (float)(a+b+c)/3);
//	d=(long long)a*(long long)b*(long long)c;
	printf("Hasil kali ketiga bilangan tersebut adalah: %lld\n", (long long)a*(long long)b*(long long)c);
	
	if(a>=b && a>=c){
		printf("Nilai terbesarnya adalah %d\n", a);
	}
	else if(b>=a && b>=c){
		printf("Nilai terbesarnya adalah %d\n", b);
	}
//	else if(b<c<a || c<b<a){
//		printf("Nilai terbesarnya adalah %d\n", a);
//	}
	else{
		printf("Nilai terbesarnya adalah %d\n", c);
	}
	
	if(a<=b && a<=c){
		printf("Nilai terkecil adalah %d\n", a);
	}
	else if(b<=a && b<=c){
		printf("Nilai terkecilnya adalah %d\n", b);
	}
	else{
		printf("Nilai terkecilnya adalah %d\n", c);
	}
//	if(a<b<c || a<c<b){
//		printf("Nilai terkecilnya adalah %d\n", a);
//	}
//	else if(b<c<a || b<a<c){
//		printf("Nilai terkecilnya adalah %d\n", b);
//	}
//	else if(c<b<a || c<a<b){
//		printf("Nilai terkecilnya adalah %d\n", c);
	

	
	return 0;
}