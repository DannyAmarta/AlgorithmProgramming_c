#include <stdio.h>

int main(){
//251

    int num;
    int kali=1;
    printf("Masukkan angka %c",251);
    scanf("%d", &num);
    int temp = 0;//dalem akar

    for(int i = 2; i < num; i++){
        if((num % (i*i)) == 0){
            temp = (num/(i*i));
            kali *= i;
            num  = temp;
            i = 1;
        }
    }
    
    if(num == 1 || num == 0){
        printf("Angka yang telah disederhanakan aadalah %d", num);
    }
    else if(temp == 1){
        printf("Angka yang telah disederhanakan aadalah %d", kali);
    }
    else if(kali == 1){
        printf("Angka %c%d tidak bisa disederhanakan ", 251, num);
    }
    else{
        printf("Angka yang telah disederhanakan aadalah %d%c%d", kali,251,num);
    }

    return 0;
}