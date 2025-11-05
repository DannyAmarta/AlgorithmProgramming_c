#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void fill_array(int num[], int noa){
	for(int i=0; i<noa; i++){
		num[i]=i+1;
	}
}
void fill_array_rand(int num[], int noa, int max){
	int rd;
	for(int i=0; i<noa; i++){
		rd=rand()%max+1;
		num[i]=rd;
	}
}
void swap (int *a, int *b){
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void rand_idx(int num[], int noa){
	int rd;
	for(int i=0; i<noa; i++){
		rd=rand()%noa;
		swap(&num[rd], &num[i]);	
	}
}
void selection_sort(int num[], int noa, bool is_ascending){
	
	for(int i=0; i<noa-1; i++){
		int lowest;
		lowest = i;
		for(int j=lowest+1; j<noa ;j++){
			if(is_ascending){
				if(num[lowest]>num[j]){
					lowest = j;
				}
			}
			else{// highest = lowest descending
				if(num[lowest]<num[j]){
					lowest = j;
				}
			}
		}
		swap(&num[lowest], &num[i]);
	}
	
}
void bubble_sort(int num[], int noa, bool is_ascending){
	for(int i=noa; i>0; i--){
		bool swapped=false;
		for(int j=0; j<i-1; j++){
			if(is_ascending){
				if(num[j]>num[j+1]){
					swap(&num[j], &num[j+1]);
					swapped=true;
				}
			}
			else{
				if(num[j]<num[j+1]){
					swap(&num[j], &num[j+1]);
					swapped=true;
				}
			}
		}
		if(swapped==false){
			break;
		}
	}
}
void insertion_sort(int num[], int noa, bool is_ascending){
	for(int i=1; i<noa; i++){
		int key;
		key=num[i];
		int j=i-1;
		if(is_ascending){
			while (j>=0 && num[j]>key){
				num[j+1]=num[j];
				j--;
			}
		}
		else{
			while (j>=0 && num[j]<key){
				num[j+1]=num[j];
				j--;
			}
		}
		num[j+1]=key;
	}
}
//int partition(int num[], int low, int high){
//	//pivot=num[high]
//	int i=low-1;
//	for(int j=low; j<high; j++){
//		if(num[j]<num[high]){
//			i++;
//			swap(&num[i], &num[j]);
//		}
//	}
//	swap(&num[i+1], &num[high]);
//	return i+1;
//}
//int partition(int num[], int low, int high){
//	//pivot=num[high]
//	int i=low-1;
//	int j=high;
//	do{
//		do{
//			i++;
//		}while(i<high && num[i]<num[high]);
//		
//		do{
//			j--;
//		}while(j>0 && num[j]>num[high]);
//		
//		if(i<j){
//			swap(&num[i], &num[j]);
//		}
//	}while(i<j);
//	swap(&num[high], &num[i]);
//	return i;
//}
int partition(int num[], int low, int high, bool is_ascending){
	//pivot=num[low]
	int i=low;
	int j=high+1;
	do{
		if(is_ascending){
			do{
				i++;
			}while(i<high && num[i]<num[low]);
			do{
				j--;
			}while(j>0 && num[j]>num[low]);
		}
		else{
			do{
				i++;
			}while(i<high && num[i]>num[low]);
			do{
				j--;
			}while(j>0 && num[j]<num[low]);
		}
		if(i<j){
			swap(&num[i], &num[j]);
		}
	}while(i<j);
	swap(&num[low], &num[j]);
	return j;
}
void quick_sort(int num[], int low, int high, bool is_ascending){
	if(low<high){
		int mid = partition(num, low, high, is_ascending);//pivot baru
		quick_sort(num, low, mid-1, is_ascending);
		quick_sort(num, mid+1, high, is_ascending);
	}
}
void copy_arr(int copy[], int num[], int noa){
	for(int i=0; i<noa; i++){
		copy[i]=num[i];
	}
}
void merge(int num[], int left, int mid, int right, bool is_ascending){
	int n_left = mid-left+1;
	int l_arr[n_left];
	int n_right = right-mid;
	int r_arr[n_right];
	int i, j, k;
	for(i=0; i<n_left; i++){
		l_arr[i]=num[left+i];
	}
	for(j=0; j<n_right; j++){
		r_arr[j]=num[mid+1+j];
	}
	i=0;
	j=0;
	k=left;
	while(i<n_left&&j<n_right){
		if(is_ascending){
			if(l_arr[i]<=r_arr[j]){
				num[k]=l_arr[i];
				i++;
			}
			else{
				num[k]=r_arr[j];
				j++;
			}
			k++;
		}
		else{
			if(l_arr[i]>r_arr[j]){
				num[k]=l_arr[i];
				i++;
			}
			else{
				num[k]=r_arr[j];
				j++;
			}
			k++;
		}
		
	}
	while(i<n_left){
		num[k]=l_arr[i];
		i++;
		k++;
	}
	while(j<n_right){
		num[k]=r_arr[j];
		j++;
		k++;
	}
}
void merge_sort(int num[], int left, int right, bool is_ascending){
	if(left<right){
		int mid = (left+right)/2;
		merge_sort(num, left, mid, is_ascending);
		merge_sort(num, mid+1, right, is_ascending);
		merge(num, left, mid, right, is_ascending);
	}
}
int main(){
	clock_t start, end;
	srand(time(0));
	bool is_acsending = true;
	int noa = 100;
	static int num[100];
	static int copy1[100], copy2[100], copy3[100], copy4[100], copy5[100];
//	fill_array(num, noa);
//	rand_idx(num, noa);
//	int n;
//	scanf("%c", &n);
//	if(n<2){
//		is_acsending = false;
//	}
	int max=noa;// untuk random num sampe berapa
	fill_array_rand(num, noa, max);
	
	copy_arr(copy1, num, noa);
	start=clock();
	selection_sort(copy1, noa, true);
//	selection_sort(copy1, noa, false);
	end=clock();
	printf("\nSelection%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
//	for(int i=0; i<noa; i++){
//		printf("%d ", copy1[i]);
//	}


	copy_arr(copy2, num, noa);
	start=clock();
//	bubble_sort(copy2, noa, true);
	bubble_sort(copy2, noa, false);
	end=clock();
	printf("\nBuble%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
//	for(int i=0; i<noa; i++){
//		printf("%d ", copy2[i]);
//	}

	
	copy_arr(copy3, num, noa);
	start=clock();
//	insertion_sort(copy3, noa, true);
	insertion_sort(copy3, noa, false);
	end=clock();
	printf("\nInser%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
//	for(int i=0; i<noa; i++){
//		printf("%d ", copy3[i]);
//	}
	
	
	copy_arr(copy4, num, noa);
	start=clock();
//	quick_sort(copy4, 0, noa-1, true);
	quick_sort(copy4, 0, noa-1, false);
	end=clock();
	printf("\nQuic%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
//	for(int i=0; i<noa; i++){
//		printf("%d ", copy4[i]);
//	}


	copy_arr(copy5, num, noa);
	start=clock();
//	merge_sort(copy5, 0, noa-1, true);
	merge_sort(copy5, 0, noa-1, false);
	end=clock();
	printf("\nMerge%lf", ((double)(end-start))/CLOCKS_PER_SEC);
	puts(" ");
	for(int i=0; i<noa; i++){
		printf("%d ", copy5[i]);
	}

	return 0;
}