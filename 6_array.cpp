//masukkan banyak angka:
//masukin angka ke-1;
//angka yang anda masukkan
#include <stdio.h>
int main(){
	
	int store, max, min;
	double rata;
	printf("masukkan banyak angka");
	scanf("%d", &store);
	int value[store];
	int total = 0;

	for(int i=0; i < store ; i++){
		printf("masukkan angka ke-%d", i + 1);
		scanf("%d", &value[i]);
		total = total + value[i];
	}
	max = min = value[0];
	rata = (double)total / store;
	
	printf("angka yang anda masukkan adalah,");
	for(int j=0; j < store; j++){
		printf("%d ", value[j]);
		if( max < value[j]){
			max = value[j];
		}
		if( min > value[j]){
			min = value[j];
		}
	}
	
	printf("angka yang terbesar adalah %d\n", max);
	printf("angka yang terkecil adalah %d\n", min);
	printf("angka total adalah %d\n", total);
	printf("rata rata angka adalah %.2lf\n", rata);
	
	//jika angka pertama dan terakhir ditukar
	int temp;

	temp = value[store-1];
	value[store-1]= value[0];
	value[0] = temp;
	
	printf("jika angka pertama dan terakhir ditukar");
	for( int i=0; i<store; i++){
		printf("%d ", value[i]);
	}
	return 0;
}