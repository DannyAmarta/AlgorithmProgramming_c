#include <stdio.h>
#include <math.h>
#include <string.h>
#define MAX 10

typedef struct{
    double coef[MAX];
    int highestPower;
}polynom;
void enter_equation(polynom *p){
    printf("%-25s: ", "Masukkan pangkat tertinggi");
    scanf("%d", &p->highestPower);

    for(int i = p->highestPower; i >= 0; i--){
        if(i == 1){
            printf("%-25s: ", "Masukkan koefisien x");
        }
        else if(i == 0){
            printf("%-25s: ", "Masukkan konstanta");
        }
        else{
            char temp[50];
            sprintf(temp, "Masukkan koefisien x^%d", i);
            printf("%-25s: ", temp);
        }
        scanf("%lf", &p->coef[i]);
    }
}
void print_number(char buffer[], double num){
    buffer[0] = '\0';
	if (num - floor(num) == 0){
		sprintf(buffer, "%.0lf", num);
	}
	else if ((num*10)-floor(num*10) == 0){
		sprintf(buffer, "%.1lf", num);
	}
	else{
		sprintf(buffer, "%.2lf", num);
	}
}
void print_number(double num){//ini belum kepakai
    char buffer[50];
    print_number(buffer, num);
    printf("%s", buffer);
}
void print_equation(char buffer[], polynom p){
    //cara kosongin buffer
    buffer[0]= '\0';
    //strcpy(buffer, "");
    int start = p.highestPower;
    while(p.coef[start] == 0 && start >= 0){//start 0 berarti masih sisa 1
        start--;
    }
    if(start == -1){// seluruhnya 0
        sprintf(buffer, "0 ");
    }

     for(int i = start; i >= 0; i--){
        if(i != start && p.coef[i] != 0){// kecuali pertama dan coef 0, semuanya ada tanda
            if(p.coef[i] < 0){
                    sprintf(buffer, "%s- ", buffer);
                }
            else if(p.coef[i] > 0){
                    sprintf(buffer, "%s+ ", buffer);
                }
        }
        else if(i == start && p.coef[i] < 0){
            sprintf(buffer,"%s -", buffer);
        }

        if(i == 0 && p.coef[i] != 0){//konstanta
            char buffer2[20];// untuk angka 
            print_number(buffer2, fabs(p.coef[i]));// ini jadi print number sprintf
            sprintf(buffer, "%s%s",buffer, buffer2);
        }
        else if(p.coef[i] != 0){
            if(p.coef[i] == 1 || p.coef[i] == -1){
                if(i == 1){
                    sprintf(buffer, "%sx ", buffer);
                }
                else{
                    sprintf(buffer, "%sx^%d ", buffer, i);
                }
            }
            else{
                if(i == 1){
                    char buffer2[20];// untuk angka
                    print_number(buffer2, fabs(p.coef[i]));
                    sprintf(buffer, "%s%sx ", buffer, buffer2);
                }
                else{
                    char buffer2[20];// untuk angka
                    print_number(buffer2, fabs(p.coef[i]));
                    sprintf(buffer, "%s%sx^%d ",buffer, buffer2, i);
                }
            }
        }
        // else{//kalo startnyaa == 0, syarat start di atas(start > 0)
        //     printf("0 ");
        // }
    }
}
void print_equation(polynom p){
    char buffer[200];
    print_equation(buffer, p);
    printf("%s", buffer);
}
void count_roots(polynom *p, int index){

    char temp[50];
    if(p->highestPower == 1){
        puts("");
        sprintf(temp, "akar - akar persamaan %d", index);
        printf("%-25s: x = ", temp);
        printf("%.1lf", (p->coef[0]*-1)/p->coef[1]);
        return;
    }
    
    int factor[MAX];
    int factor_counter = 0;
    int constant = fabs(p->coef[0]);// akar2 nyari dari konstantanya
    for(int i=1; i <= constant; i++){
        if(constant % i == 0){
            factor[factor_counter] = i;
            factor_counter++;
        }
    }
    int roots[MAX];
    int root_counter = 0;
    int negative_factor[MAX];

    for(int i=0; i < factor_counter; i++){// nyari akarya

        //kalo ada positif pasti ada negatif
        negative_factor[i] = factor[i] - (2 * factor[i]); 

        //reset accumulative setiap i
        int accumulative = 0;
        int accumulative_negative = 0;
        
        // - kali - jadi +, 
        // kalo coef minus powernya plus jadi += minus, begitu juga sebaliknya
        for(int j = p->highestPower; j >= 0; j--){
            accumulative += p->coef[j] * pow(factor[i], j);
            accumulative_negative += p->coef[j] * pow(negative_factor[i], j);
        }

        // kalo dapet akarnya
        if(accumulative == 0){
            roots[root_counter] = factor[i];
            root_counter++;
        }
        if(accumulative_negative == 0){
            roots[root_counter] = negative_factor[i];
            root_counter++;
        }
    }
    
    if(root_counter > 0){
        puts("");
        sprintf(temp, "akar - akar persamaan %d", index);
        printf("%-25s: x = ", temp);
        for(int i=0; i < root_counter; i++){
            if(i > 0){
                printf(", x = %d", roots[i]);
            }
            else{
                printf("%d", roots[i]);// kalo cuman ada 1
            }
        }
    }
}
void equation_minus(polynom p1, polynom p2){
    polynom temp;

    //pangkat terbesar
    temp.highestPower = p1.highestPower;
    if(p2.highestPower > p1.highestPower){
        temp.highestPower = p2.highestPower;
    }
    
    for(int i=temp.highestPower; i >= 0; i--){
        double num1, num2;
        num1 = (p1.highestPower < i)? 0: p1.coef[i];
        num2 = (p2.highestPower < i)? 0: p2.coef[i];

        temp.coef[i] = num1 - num2;
    }

    print_equation(temp);
}
void equation_multiple(polynom p1, polynom p2){
    polynom temp;
    temp.highestPower = p1.highestPower + p2.highestPower;
    
        for(int i=p1.highestPower; i >= 0; i--){
            for(int j=p2.highestPower; j >= 0; j--){
                temp.coef[i+j] += p1.coef[i] * p2.coef[j];
            }
        }
    
    print_equation(temp);
    //p2.coef[i] * p1.coef[i]   
}
void equation_devide(polynom p1, polynom p2){
    polynom temp, res;
    int count;

    temp.highestPower = p1.highestPower;// ngitung count & highest power tertinggi
    if(p1.highestPower < p2.highestPower){
        temp.highestPower = p2.highestPower;
        count = temp.highestPower - p1.highestPower;
    }
    else{
        count = temp.highestPower - p2.highestPower;
    }
    int count2 = count;// untuk copy, dipakai res 
    double devider[count];// ini adalah hasil konstanta baginya
    res.highestPower = count;

    do{
        devider[count] = p1.coef[temp.highestPower] / p2.coef[p2.highestPower];
        
        for(int i=0, j=p2.highestPower; j >= 0; j--, i++){// ini kurangin, kalo 0 lanjut
            p1.coef[temp.highestPower - i] -= (devider[count] * p2.coef[j]);
        }
        temp.highestPower--;// kurangin pangkat
        count--;
    }while(p1.coef[temp.highestPower+1] == 0 && count >= 0);
    
    for(int i=0; i <= count2; i++){
        res.coef[i] = devider[i];
    }

    if(p1.highestPower >= p2.highestPower){
        print_equation(res);
        puts("");
        printf("%-25s: ", "Sisa");
        print_equation(p1);
    }
    else{
        printf("error");
    }
}
void equation_devide_horner(polynom p1, polynom p2){
    polynom res, rem;
    res.highestPower = p1.highestPower - p2.highestPower;
    rem.highestPower = p2.highestPower - 1;
    
    char buffer[p2.highestPower][200];
    for(int i=0; i < p2.highestPower; i++){
        buffer[i][0] = '\0';
    }

    int k_start = p2.highestPower-1;// nunjuk gede, k2, lebih cepat habis, karena minus 2x
    int k_end = p2.highestPower-1;// nunjuk k kecil, k1, lebih lama, karena turun pertama dari p highestpower, bahkan sisa 1 sehingga bintang di kanan. kalo 0 gada sisa gada bintang

    //cari k1, k2
    double k[MAX];
    for(int i = 0; i < p2.highestPower; i++){
        k[i] = (p2.coef[i] *-1) / p2.coef[p2.highestPower];
    }// -x/a

    char numbuffer[20];
    for(int i=p1.highestPower; i >= 0; i--){
        if(i >= p2.highestPower){// ini hasil
            res.coef[i-p2.highestPower] = p1.coef[i];// hasil pangkatnya -sisa, copy hasil
            int j;
            for(j = k_start; j >= k_end && i < p1.highestPower; j--){
                res.coef[i-p2.highestPower] += k[j] * res.coef[i-j];
                print_number(numbuffer, k[j] * res.coef[i-j]);
                sprintf(buffer[j], "%s%7s ",buffer[j], numbuffer);
            }
            for(; j >= 0; j--){
                sprintf(buffer[j], "%s%7s ", buffer[j], "*");// p1-p2 res, nambahin hasil
            }// k_end selalu berkurang di sini,  
        }
        else{
            if(i == rem.highestPower){
                for(int k = 0; k < p2.highestPower; k++){
                    sprintf(buffer[k], "%s|", buffer[k]);
                }
            }
            rem.coef[i] = p1.coef[i];// copy sisa
            int j;
            for(j = p2.highestPower-1; j > k_start; j--){//diluar k start
                sprintf(buffer[j], "%s%7s ", buffer[j], "*");
            }
            for(; j >= k_end; j--){
                rem.coef[i] += k[j] * res.coef[i-j];
                print_number(numbuffer, k[j] * res.coef[i-j]);
                sprintf(buffer[j], "%s%7s ",buffer[j], numbuffer);
            }
            for(; j >= 0; j--){//sisa
                sprintf(buffer[j], "%s%7s ", buffer[j], "*");
            }
        
            if(k_start > 0){
                k_start--;
            }

        }
        if(k_end > 0 && i < p1.highestPower){
            k_end--;
        }
    }

    puts("");
    puts("");
    printf("Cara horner:\n");
    puts("");//pangkat
    printf("%15s", "");
    for(int i = p1.highestPower; i >= 0; i--){
        if(i == rem.highestPower){
            printf("|");
        }
        char power[100];
        sprintf(power, "x^%d", i);
        printf("%7s ", power);
    }
    puts("");//base
    printf("%15s", "");
    for(int i = p1.highestPower; i >= 0; i--){
        if(i == rem.highestPower){
            printf("|");
        }
        char numbuffer2[20];
        print_number(numbuffer2, p1.coef[i]);
        printf("%7s ", numbuffer2);
    }
    puts("");
   
    //tambah
    for(int i = 0; i < p2.highestPower; i++){
        char numbuffer5[20];
        print_number(numbuffer5, k[i]);
        printf("k%d = %-10s", i+1, numbuffer5);
        printf("%s", buffer[i]);
        puts("");
    }
    //tanda
    printf("%15s", "");

    for(int i = 0; i <= (p1.highestPower+1) * (7+1); i++){//loop 8 kali
        printf("_");//+1 karena mau loop 6x  klao yang 7+1 untuk space
    }
    printf("  +");
    puts("");
    //last
    printf("%15s", "");
    for(int i = res.highestPower; i >= 0; i--){
        char numbuffer3[20];
        print_number(numbuffer3, res.coef[i]);
        printf("%7s ", numbuffer3);
        //printf("%7.1lf", res.coef[i]);
    }
    printf("|");
    for(int i = rem.highestPower; i >= 0; i--){
        char numbuffer4[20];
        print_number(numbuffer4, rem.coef[i]);
        printf("%7s ", numbuffer4);
        //printf("%7.1lf", rem.coef[i]);
    }
    puts("");
    puts("");
    //all res
    char result[50];
    print_equation(result, res);
    int reslen= strlen(result);
    printf("%s", result);
    puts("");
    if(p2.coef[p2.highestPower] != 1){
        //pembagi palsu
        for(int i=0; i < reslen; i++){
            printf("-");
        }
        puts("");
        //divider asli
        char divider[50];
        print_number(divider, p2.coef[p2.highestPower]);
        int divlen = strlen(divider);
        printf("%*s",(reslen-divlen)/2,"");//biaar rata
        printf("%s", divider);

        for(int i = res.highestPower; i >= 0; i--){
            res.coef[i] /= p2.coef[p2.highestPower];
        }
    }
    puts("");
    puts("");
    printf("%-25s: ", "Hasil bagi horner");
    print_equation(res);
    puts("");
    printf("%-25s: ", "Sisa");
    print_equation(rem);
}
int main(){

    polynom p1, p2;

    printf("%-25s:\n", "Masukkan persamaan pertama");
    enter_equation(&p1);
    printf("%-25s: f(x) = ", "Persamaan 1");
    print_equation(p1);
    count_roots(&p1, 1);
    puts("");
    puts("");
    printf("%-25s:\n", "Masukkan persamaan kedua");
    enter_equation(&p2);
    printf("%-25s: g(x) = ", "Persamaan 2");
    print_equation(p2);
    count_roots(&p2, 2);
    puts("");
    puts("");
    puts("");
    printf("%-25s: ", "Hasil pengurangan");
    equation_minus(p1, p2);
    puts("");
    printf("%-25s: ", "Hasil kali");
    equation_multiple(p1, p2);
    puts("");
    puts("");
    printf("%-25s: ", "Hasil bagi");
    equation_devide(p1, p2);
    equation_devide_horner(p1, p2);
    


    return 0;
}
