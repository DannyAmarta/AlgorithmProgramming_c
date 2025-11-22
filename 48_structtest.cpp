#include<stdio.h>

typedef struct{
    double arr[30];
    char str[20];
}apaaja;
void print(apaaja coba){

}
int main(){
    apaaja coba;
    for(int i=0; i < 30; i++){
        printf("%lf ", coba.arr[i]);
    }

    return 0;
}