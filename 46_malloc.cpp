#include <stdio.h>
#include <stdlib.h>
int main(){

    long x = 10;
    int *arr = (int *) malloc (x * sizeof(int));
    // int *arr = (int *) calloc (x , sizeof(int));
    static int arr2[10];
    if(arr == NULL){
        printf("error");
        exit(0);
    }
    for(int i=0; i < x; i++){
        arr[i]= i*2;
    }
    for(int i=0; i < x; i++){
        printf("%d\n", arr[i]);
    }
    
    int *newarr = (int *) realloc (arr, 5 * sizeof(int));// new size
    if(newarr == NULL){//kalo berhasil yang lama auto free
        printf("error");
        free(arr);
        exit(0);
    }
    //newarr[5] = 100;
    // for(int i=0; i < x; i++){
    //     newarr[i] *= 2;
    // }
    for(int i=0; i < x; i++){
        printf("%d\n", newarr[i]);
    }

    free(newarr);
    
    arr2[100]= 100;
    printf("ini arr2, %d", arr2[100]);
    puts("");
    int row = 5;
    int col = 5;
    // cara ini 1x malloc, 1nya pointer ARRAYNYA VARIABLE, ga harus juga sih
    int *arr2d[row];
    for(int i=0; i < row; i++){
        arr2d[i] = (int *)malloc(col * sizeof(int));
        for(int j=0; j < col; j++){
            arr2d[i][j] = i + j;
            printf("%d ", arr2d[i][j]);
        }
        puts("");
    }
    for(int i=0; i < row; i++){
        free (arr2d[i]);
    }
    // cara lain malloc 2x
    puts("");
    puts("");
    int **arr2d_2 = (int **)malloc(row * sizeof(int *));
    for(int i=0; i < row; i++){
        arr2d_2[i] = (int *)malloc(col * sizeof(int));
        for(int j=0; j < col; j++){
            arr2d_2[i][j] = i * j;
            printf("%d ", arr2d_2[i][j]);
        }
        puts("");
    }
    for(int i=0; i < row; i++){
        free(arr2d_2[i]);
    }
    free(arr2d_2);

    int *array = (int *) malloc (5000000 * sizeof(int));
    // if(row == 5){
    //     int num = 6;
    //     int arrey[num];
    //     printf("ini arrey %d", arrey[1]);
    // }
   return 0;
}