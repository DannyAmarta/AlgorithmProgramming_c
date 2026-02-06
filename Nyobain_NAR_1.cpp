#include<stdio.h>
void swap(int *a, int *b){
    int c = *a;
    *a = *b;
    *b = c;
}
void bubbleSort(int arr[], int size){
    for(int i=0; i<size; i++){
        for(int j=0; j<size-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(&arr[j], &arr[j+1]);
            }
        }
    }
}
void binarySearch(int arr[], int size, int left, int right, int target){
    while(left <= right){
        int mid = left + (right-left)/2;
        if(arr[mid] == target){
            printf(".");
            return;
        }
        else if(arr[mid] < target){
            left = mid+1;
        }
        else{
            right = mid-1;
        }
    }
    printf("kamu kurang sigma %d", target);
}
int main(){
    int arr[] = {3, 2, 4, 5, 1};
    int size = sizeof(arr)/sizeof(arr[0]);
    bubbleSort(arr, size);
    binarySearch(arr, size, 0, size-1, 2);

    FILE *fptr;
    fptr = fopen("apalaj.txt", "r");
    if(fptr == NULL){
        printf("filenya ilang");
        return -1;
    }
    fprintf(fptr, "1. cihuy\n");
    fprintf(fptr, "2. ngak mau\n");
    char infile[100][100];

    int i = 0;
    while(fscanf(fptr ,"%[^\n]\n", infile[i]) != EOF){
        i++;
        printf("%d\n", i);
    }
    fclose(fptr);
    for(int j=0; j < i; j++){
        printf("%s\n", infile[j]);
    }

    return 0;
}