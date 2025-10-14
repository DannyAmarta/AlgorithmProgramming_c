#include <stdio.h>
#include <string.h>
int main(){
	//significant figures
	char str_num[100];
	int sig_counter = 0;
	bool is_dec;
	printf("masukkan angka ");
	scanf("%s", str_num);
	
	int num_len;
	num_len = strlen(str_num);
	int first_non_zero = -1, last_non_zero, dec_sep, dec_counter = 0;
	
	for(int i=0; i<num_len; i++){
		if(str_num[i] == '.'|| str_num[i] == ','){
			is_dec = true;// syarat ke 2.1, kalo gada koma ( false ga keitung jadi, gausah sig_counter )
			dec_sep=i;
		}
		else if (str_num[i] != '0' && str_num[i] != '-' && str_num[i] != '+' && str_num[i] != '='){// untuk menyimpan lokasi angka selain 0 dan titik
			if(first_non_zero == -1){
				first_non_zero = i;	
			}
			last_non_zero = i;
			sig_counter++;//syarat 3
		}
	}
	if(is_dec){
		for(int i=last_non_zero+1; i<num_len; i++){// +1 karena setelah angka last non
			if(str_num[i] == '0'){//supaya kalo dibelakang last non zero masih ada desimal ga di hitung , ato .nya
			sig_counter++;// syarat 2.2
			}
		}
		for(int i=dec_sep+1; i<num_len; i++){
			dec_counter++;
		}
	}
	for(int i= first_non_zero; i<last_non_zero; i++){
		if(str_num[i] == '0'){
			sig_counter++;// syarat 4
		}
	}
	//0.010500
	printf("Jumlah angka penting %d\n", sig_counter);
	printf("Jumlah angka dibelakang koma %d", dec_counter);
	return 0;
}