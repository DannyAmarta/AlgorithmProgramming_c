#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<string.h>

//	temp[] = a[];
//	a[] = b[];
//	b[] = temp[];
void swap (char a[], char b[]){
	char temp[20];
	strcpy(temp, a);
	strcpy(a, b);
	strcpy(b, temp);
}
void selection_sort(char str[][20], int noa, bool is_ascending){
	//sort dari depan, bandingin sama base+1 base+2 dst, BANDINGin sampe SEMUAny, tuker base dengan new base, repeat CARI TERKECIL
	for(int i=0; i<noa-1; i++){
		int lowest = i;
		for(int j=lowest+1; j<noa ;j++){//mulai lowest +1
			int comp_res = strcmpi(str[lowest],str[j]);
			if(is_ascending){//kirain paling pendek
				if(comp_res>0){
					lowest = j;
				}
				else if(comp_res == 0){
					if(strcmp(str[lowest],str[j])>0){
						lowest = j;
					}
				}
			}
			else{// highest = lowest descending
				if(strcmpi(str[lowest],str[j])<0){
					lowest = j;
				}
				else if(comp_res == 0){
					if(strcmp(str[lowest],str[j])<0){
						lowest = j;
					}
				}
			}
		}
		swap(str[lowest], str[i]);
	}
	
}
void bubble_sort(char str[][20], int counter, bool is_ascending){
	//compare dari DEPAN DENGAN BASE+1, basenya langsung lanjut / pindah(1x DOANG), dalam 1x putar minimal 1x harus kena(kalo ga kena ya udah selesai, yaitu pasti tuker)
	for(int i=counter; i>0; i--){
		bool swapped=false;
		for(int j=0; j<i-1; j++){
			if(is_ascending){
				if(strcmp(str[j], str[j+1])>0){
					swap(str[j], str[j+1]);
					swapped=true;
				}
			}
			else{
				if(strcmp(str[j], str[j+1])<0){
					swap(str[j], str[j+1]);
					swapped=true;
				}
			}
		}
		if(swapped==false){
			break;
		}
	}
}
void insertion_sort(char str[][20], int counter, bool is_ascending){
	//selama j belum 0, (i-1), j-- kalo j lebih kecil dari key(i), inya ganti, selama lebih kecil geser, ngecek 2x, kalo ketemu yang lebih kecil taro di depannya (selip kalo 1 masuk 1 engga). NGECEK DEPAN BELAKANG MULAI DARI  KE 2 PIVOT DARI KE MAIN -- TERUS -1 -2 -3 SAMPE KETEMU
	for(int i=1; i<counter; i++){
		char key[20];
		strcpy(key,str[i]);
		int j=i-1;
		if(is_ascending){
			while (j>=0 && strcmp(str[j],key)>0){
				strcpy(str[j+1],str[j]);
				j--;
			}
		}
		else{
			while (j>=0 && strcmp(str[j],key)<0){
				strcpy(str[j+1],str[j]);
				j--;
			}
		}
		strcpy(str[j+1],key);
	}
}
int partition(char str[][20], int low, int high, bool is_ascending){
	//pivot=num[low]
	int i=low;
	int j=high+1;
	do{
		if(is_ascending){
			do{
				i++;
			}while(i<high && strcmpi(str[i],str[low])<0);
	
			do{
				j--;
			}while(j>0 && strcmpi(str[j],str[low])>0);
		}
		else{
			do{
				i++;
			}while(i<high && strcmpi(str[i],str[low])>0);
			do{
				j--;
			}while(j>0 && strcmpi(str[j],str[low])<0);
		}
		if(i<j){
			swap(str[i], str[j]);
		}
	}while(i<j);
	swap(str[low], str[j]);
	return j;
}
//pivot high 
// int partition(char str[][MAXSIZE], int low, int high, bool is_ascending){
// 	//pivot=num[high]
// 	int i=low-1;
// 	int j=high;
// 	do{
// 		if(is_ascending){
// 			do{
// 				i++;
// 			}while(i<high && strcmpi(str[i],str[high])<0);
	
// 			do{
// 				j--;
// 			}while(j>0 && strcmpi(str[j],str[high])>0);
// 		}
// 		else{
// 			do{
// 				i++;
// 			}while(i<high && strcmpi(str[i],str[high])>0);
// 			do{
// 				j--;
// 			}while(j>0 && strcmpi(str[j],str[high])<0);
// 		}
// 		if(i<j){
// 			swap(str[i], str[j]);
// 		}
// 	}while(i<j);
// 	swap(str[high], str[i]);
// 	return i;
// }
void quick_sort(char str[][20], int low, int high, bool is_ascending){
	if(low<high){
		int mid = partition(str, low, high, is_ascending);//pivot baru
		quick_sort(str, low, mid-1, is_ascending);
		quick_sort(str, mid+1, high, is_ascending);
	}
}
void merge(char str[][20], int left, int mid, int right, bool is_ascending){
	int n_left = mid-left+1;
	char l_arr[n_left][20];
	int n_right = right-mid;
	char r_arr[n_right][20];
	int i, j, k;
	for(i=0; i<n_left; i++){
		strcpy(l_arr[i],str[left+i]);
	}
	for(j=0; j<n_right; j++){
		strcpy(r_arr[j],str[mid+1+j]);
	}
	i=0;
	j=0;
	k=left;
	while(i<n_left&&j<n_right){
		if(is_ascending){
			if(strcmp(l_arr[i],r_arr[j])<=0){
				strcpy(str[k],l_arr[i]);
				i++;
			}
			else{
				strcpy(str[k],r_arr[j]);
				j++;
			}
			k++;
		}
		else{
			if(strcmp(l_arr[i],r_arr[j])>0){
				strcpy(str[k],l_arr[i]);
				i++;
			}
			else{
				strcpy(str[k],r_arr[j]);
				j++;
			}
			k++;
		}
		
	}
	while(i<n_left){
		strcpy(str[k],l_arr[i]);
		i++;
		k++;
	}
	while(j<n_right){
		strcpy(str[k],r_arr[j]);
		j++;
		k++;
	}
}
void merge_sort(char str[][20], int left, int right, bool is_ascending){
	if(left<right){
		int mid = (left+right)/2;
		merge_sort(str, left, mid, is_ascending);
		merge_sort(str, mid+1, right, is_ascending);
		merge(str, left, mid, right, is_ascending);
	}
}
int main(){
	clock_t start, end;
	srand(time(0));
	
	char mystring[][20]={"saya","makan","cincau","sambil","minum","nasi", "Saya","Makan","Cincau","Sambil","Minum","Nasi"};
	int counter = sizeof(mystring)/sizeof(mystring[0]);
//	for(int i=0; i<counter; i++){
//		printf("\n%s", mystring[i]);
//	}

//	selection_sort(mystring, counter, true);
//	bubble_sort(mystring, counter, true);
//	insertion_sort(mystring, counter, false);
	quick_sort(mystring, 0, counter-1, true);
//	merge_sort(mystring, 0, counter-1, false);
	
	
	for(int i=0; i<counter; i++){
		printf("\n%s", mystring[i]);
	}
//	selection_sort(mystring, noc, false);
//	printf("\n%s", mystring);
}