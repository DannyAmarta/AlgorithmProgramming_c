#include <stdio.h>
#include <string.h>

typedef union{
    int int_value;
    double double_value;
    char char_value[100];
}value;

int main(){
    value v;
    v.int_value =3;
    printf("intt %d\n", v.int_value);
    printf("double %lf\n", v.double_value);
    printf("str %s\n", v.char_value);
    v.double_value =49023.31922;
    printf("intt %d\n", v.int_value);
    printf("double %lf\n", v.double_value);
    printf("str %s\n", v.char_value);
    strcpy(v.char_value, "balmond awowkwkkwkw");
    printf("intt %d\n", v.int_value);
    printf("double %lf\n", v.double_value);
    printf("str %s\n", v.char_value);
    v.int_value =2532904;
    printf("intt %d\n", v.int_value);
    printf("double %lf\n", v.double_value);
    printf("str %s\n", v.char_value);

    return 0;
}