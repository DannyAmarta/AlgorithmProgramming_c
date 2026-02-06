#include<stdio.h>
void inputFunction(int number[11], int testcase){
    for(int i = 0; i < testcase; i++){
        printf("The number index %d:", i);
        scanf("%d", &number[i]);
       
    }
}
int maxSearch(int number[11], int testcase){
    int max = number[0];
    for(int i = 0; i < testcase-1; i++){
        if(max < number[i+1]){
            max = number[i+1];
        }
    }
    return max;
}
int minSearch(int number[11], int testcase){
    int min = number[0];
    for(int i = 0; i < testcase-1; i++){
        if(min > number[i+1]){
            min = number[i+1];
        }
    }
    return min;
}
void printAll(int number[11], int testcase, int max, int min){
    printf("The number is: \n");
    for(int i = 0; i < testcase; i++){
        printf("%d ", number[i]);
    }
    printf("\nMax :%d\n", max);
    printf("Min :%d\n", min);
}
int main(){
    int testcase = 10;
    int number[11];
    inputFunction(number, testcase);
    printAll(number, testcase, maxSearch(number, testcase), minSearch(number, testcase));
    return 0;
}