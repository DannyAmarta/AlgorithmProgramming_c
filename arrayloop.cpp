#include <stdio.h>
int main(){
	
	int awal, akhir;
	int bilGenap[100], bilGanjil[100], counterGenap=0, counterGanjil=0;
	//bilangan prima
	int bilPrima[100], counterPrima;
	
	printf("Masukkan batas awal: ");
	scanf("%d", &awal);
	printf("Masukkan batas akhir: ");
	scanf("%d", &akhir);
	
	int counter=0;
	for(int i=awal+1; i<akhir; i++){
		if(i%2==0){
			bilGenap[counterGenap]=i;
			counterGenap++;
		}
		else{
			bilGanjil[counterGanjil]=i;
			counterGanjil++;
		}
	}
	//FUNGSI COUNTER
	printf("\n Bilangan genap antara %d dan %d adalah %d\n", awal, akhir, counterGenap);
	for(int i=0; i<counterGenap; i++){
		printf("%d", bilGenap[i]);
		if(i+1<counterGenap){
			printf(", ");
	}
}
	printf("\n Bilangan ganjil antara %d dan %d adalah\n", awal, akhir);
	for(int i=0; i<counterGanjil; i++){
		printf("%d", bilGanjil[i]);
		if(i+1<counterGanjil){
			printf(", ");
	}
}
//BILANGAN PRIMA
	for(int i=awal+1; i<akhir; i++){
		int counterFactor=0;
		for(int j=1; j<=i; j++){//i bukan 1
			if(i%j==0){
				counterFactor++;
			}
		}
			if(counterFactor==2){
				bilPrima[counterPrima]=i;
				counterPrima++;
			}
	}
	printf("\n Bilangan prima antara %d dan %d adalah\n", awal, akhir);
		for(int i=0; i<counterPrima; i++){
		printf("%d", bilPrima[i]);
		if(i+1<counterPrima){
			printf(", ");
		}
	}

	printf("\n Banyaknya bilangan prima antara %d dan %d adalah %d\n", awal, akhir, counterPrima);

	
	return 0;
}