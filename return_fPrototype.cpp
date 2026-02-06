// #include <stdio.h>

// double y(double x)
// {return x * x;}

// int main(){

// double x = y(3.14);
// printf("%lf", x);
    
//     return 0;
// }

// // function prototype //
// #include <stdio.h>

// void hello (char nama[], int umur){
//     printf("Hello world %s", nama);
//     printf("Umur kamu adalah %d", umur);
// }

// int main (){
//     char nama[]="brok";
//     int umur =21;

//     hello(nama, umur);
    
//     return 0;
// }

// function prototype //
#include <stdio.h>
void hello (char nama[], int umur);//INI NAMANYA FUNCTION PROTOTYPE

// JADI HARUS DECLARE 2X KALO MAU VOIDNYA PAKE DI BAWAH
int main (){
    char nama[]="brok";
    int umur =21;

    hello(nama, umur);
    
    return 0;
}

void hello (char nama[], int umur){
    printf("Hello world %s", nama);
    printf("Umur kamu adalah %d", umur);
}