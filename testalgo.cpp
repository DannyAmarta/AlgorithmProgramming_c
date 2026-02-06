#include <stdio.h>
#include <string.h>
int main() {
    int n;
    char s[100];
    char temp[100];
    scanf("%d\n", &n);
    for(int i=0; i<n; i++){
        scanf("%s", s[i]);
    }
    for(int j=0; j<n-1; j++){
        for(int k=0; k<n-1-j; k++){
            if(strcmp(s[k],s[k+1])>0){
            	//bubble sort
            	//syarat ini, nilai awal sama yang kanan kalo lebih gede pindah ke kanan diula ng terus sampe looping berakhir
                strcpy(temp,s[k]);
                strcpy(s[k],s[k+1]);
                strcpy(s[k+1],temp);
            }
        }
    }
    for(int i=0; i<n; i++){
        printf("%s\n",s[i]);
    }
return 0;
}