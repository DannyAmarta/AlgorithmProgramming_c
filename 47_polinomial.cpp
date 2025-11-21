#include <stdio.h>
#include <math.h>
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
void print_number(double num){
	if (num - floor(num) == 0){
		printf("%.0lf", num);
	}
	else if ((num*10)-floor(num*10) == 0){
		printf("%.1lf", num);
	}
	else{
		printf("%.2lf", num);
	}
}
void print_equation(polynom *p){
    int start = p->highestPower;
    while(p->coef[start] == 0 && start >= 0){//start 0 berarti masih sisa 1
        start--;
    }
    if(start == -1){// seluruhnya 0
        printf("0 ");
    }

     for(int i = start; i >= 0; i--){
        if(i != start && p->coef[i] != 0){// kecuali pertama dan coef 0, semuanya ada tanda
            if(p->coef[i] < 0){
                    printf("- ");
                }
            else if(p->coef[i] > 0){
                    printf("+ ");
                }
        }
        else if(i == start && p->coef[i] < 0){
            printf(" -");
        }

        if(i == 0 && p->coef[i] != 0){//konstanta 
            print_number(fabs(p->coef[i]));
        }
        else if(p->coef[i] != 0){
            if(p->coef[i] == 1 || p->coef[i] == -1){
                if(i == 1){
                    printf("x ");
                }
                else{
                    printf("x^%d ", i);
                }
            }
            else{
                if(i == 1){
                    print_number(fabs(p->coef[i]));
                    printf("x ");
                }
                else{
                    print_number(fabs(p->coef[i]));
                    printf("x^%d ", i);
                }
            }
        }
        // else{//kalo startnyaa == 0, syarat start di atas(start > 0)
        //     printf("0 ");
        // }
    }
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

        //ngitung
        // for(int j = p.highestPower; j >= 0; j--){
        //     if(p.coef[j] > 0){//pow kalo j ganjil hasilnya -, trus dikali coef, ikutan minus coefnya(acc_neg)
        //         accumulative += p.coef[j] * pow(factor[i], j);
        //         accumulative_negative += p.coef[j] * pow(negative_factor[i], j);
        //     }
        //     else if(p.coef[j] < 0){//sama, hasil pownya - kalo ganjil
        //         accumulative = p.coef[j] * pow(factor[i], j);
        //         if(j % 2 == 0){
        //             accumulative_negative += p.coef[j] * pow(negative_factor[i], j);
        //         }
        //         else{
        //             accumulative_negative -= p.coef[j] * pow(negative_factor[i], j);
        //         }  
        //     }
        // }
        // NOTE: kirain nambahin min plus sendiri, ternyata dah diatur power minusnya..
        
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

    print_equation(&temp);
}
void equation_multiple(polynom p1, polynom p2){
    polynom temp;
    temp.highestPower = p1.highestPower + p2.highestPower;
    
        for(int i=p1.highestPower; i >= 0; i--){
            for(int j=p2.highestPower; j >= 0; j--){
                temp.coef[i+j] += p1.coef[i] * p2.coef[j];
            }
        }
    
    print_equation(&temp);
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
        print_equation(&res);
        puts("");
        printf("%-25s: ", "Sisa");
        print_equation(&p1);
    }
    else{
        printf("error");
    }
}
void equation_devide_horner(polynom p1, polynom p2){
    polynom res, rem;
    res.highestPower = p1.highestPower - p2.highestPower;
    rem.highestPower = p2.highestPower - 1;

    int k_start = p2.highestPower-1;// nunjuk gede
    int k_end = p2.highestPower-1;// nunjuk k kecil

    //cari k1, k2
    double k[MAX];
    for(int i = 0; i < p2.highestPower; i++){
        k[i] = (p2.coef[i] *-1) / p2.coef[p2.highestPower];
    }// -x/a

    for(int i=p1.highestPower; i >= 0; i--){
        if(i >= p2.highestPower){// ini hasil
            res.coef[i-p2.highestPower] = p1.coef[i];// hasil pangkatnya -sisa, copy hasil
            for(int j=k_start; j >= k_end && i < p1.highestPower; j--){
                res.coef[i-p2.highestPower] += k[j] * res.coef[i-j];
            }// p1-p2 res, nambahin hasil
        }// k_end selalu berkurang di sini,  
        else{
            rem.coef[i] = p1.coef[i];// copy sisa
            for(int j= k_start; j >= k_end; j--){
                rem.coef[i] += k[j] * res.coef[i-j];
            }
            if(k_start > 0){
                k_start--;
            }
        }
        if(k_end > 0){
            k_end--;
        }
    }

    for(int i = res.highestPower; i >= 0; i--){
        res.coef[i] /= p2.coef[p2.highestPower];
    }

    print_equation(&res);
    puts("");
    printf("%-25s: ", "Sisa");
    print_equation(&rem);
    

}
int main(){

    polynom p1, p2;

    printf("%-25s:\n", "Masukkan persamaan pertama");
    enter_equation(&p1);
    printf("%-25s: f(x) = ", "Persamaan 1");
    print_equation(&p1);
    count_roots(&p1, 1);
    puts("");
    puts("");
    printf("%-25s:\n", "Masukkan persamaan kedua");
    enter_equation(&p2);
    printf("%-25s: g(x) = ", "Persamaan 2");
    print_equation(&p2);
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
    puts("");
    puts("");
    printf("%-25s: ", "Hasil bagi horner");
    equation_devide_horner(p1, p2);
    


    return 0;
}
// void equation_devide(polynom p1, polynom p2){
//     polynom temp, res;
//     int count;

//     temp.highestPower = p1.highestPower;// ngitung count & highest power tertinggi
//     if(p1.highestPower < p2.highestPower){
//         temp.highestPower = p2.highestPower;
//         count = temp.highestPower - p1.highestPower;
//     }
//     else{
//         count = temp.highestPower - p2.highestPower;
//     }
//     int count2 = count;// untuk copy, dipakai res 
//     int devider[count];// ini adalah hasil konstanta baginya
//     res.highestPower = count;

//     temp.highestPower++;// kurangin pangkat
//     count++;
//     do{
//         temp.highestPower--;// kurangin pangkat
//         count--;
//         devider[count] = p1.coef[temp.highestPower] / p2.coef[p2.highestPower];
        
//         for(int i=0, j=p2.highestPower; j >= 0; j--, i++){// ini kurangin, kalo 0 lanjut
//             p1.coef[temp.highestPower - i] -= (devider[count] * p2.coef[j]);
//         }
//     }while(p1.coef[temp.highestPower] == 0 && count > 0);
    
//     for(int i=0; i <= count2; i++){
//         res.coef[i] = devider[i];
//     }
//     print_equation(&res);
//     puts("");
//     printf("%-25s: ", "Sisa");
//     print_equation(&p1);
// }


//dua bolak balik
// void count_res(int count, polynom *p1, polynom p2, int temp, double devider[]){
    
//     do{
//         devider[count] = p1->coef[temp] / p2.coef[p2.highestPower];
        
//         for(int i=0, j=p2.highestPower; j >= 0; j--, i++){// ini kurangin, kalo 0 lanjut
//             p1->coef[temp - i] -= (devider[count] * p2.coef[j]);
//         }
//         temp--;// kurangin pangkat
//         count--;
//     }while(p1->coef[temp+1] == 0 && count >= 0);
// }
// void equation_devide(polynom p1, polynom p2){
//     polynom res;
//     int highest_power;
//     int count;

//     highest_power = p1.highestPower;// ngitung count & highest power tertinggi
//     if(p1.highestPower < p2.highestPower){
//         highest_power = p2.highestPower;
//         count = highest_power - p1.highestPower;
//     }
//     else{
//         count = highest_power - p2.highestPower;
//     }
//     int count2 = count;// untuk copy, dipakai res 
//     res.highestPower = count;
//     double devider[count];// ini adalah hasil konstanta baginya
//     if(highest_power == p1.highestPower){
//         count_res(count, &p1, p2, highest_power, devider);

//         for(int i=0; i <= count2; i++){
//             res.coef[i] = devider[i];
//         }

//         print_equation(&res);
//         puts("");
//         printf("%-25s: ", "Sisa");
//         print_equation(&p1);
//     }
//     else{
//         count_res(count, &p2, p1, highest_power, devider);

//         for(int i=0; i <= count2; i++){
//             res.coef[i] = devider[i];
//         }

//         print_equation(&res);
//         puts("");
//         printf("%-25s: ", "Sisa");
//         print_equation(&p2);
//     }

// }


//HORNER
//for(int i = res.highestPower; i >= 0; i--){
    //     res.coef[i] = p1.coef[i + p2.highestPower]; 
    // }//copy dulu result
    // for(int i = rem.highestPower; i >= 0; i--){
    //     rem.coef[i] = p1.coef[i]; 
    // }//copy dulu remain

    // //cari k1, k2
    // double k[MAX];
    // for(int i = 0; i < p2.highestPower; i++){
    //     k[i] = (p2.coef[i] *-1) / p2.coef[p2.highestPower];
    // }// -x/a

    // //res, selesai tapi cuman yang ini  
    // for(int i = res.highestPower; i > 0; i--){
    //     res.coef[i-1] += k[i] * res.coef[i];
    // }// inni 0, berarti cuman untuk 1x. knya cuman jalan 1x memang tujuannya 1x

    // // for(int i = res.highestPower, l=0; i > 0; i--, l++){// kenapa -1 karena cuman turunin yang tertingginya
    // //     double kres = 0;
    // //     kres = res.coef[i];// pertama kan diem aja ga ngapangapain
    // //     for(int j = rem.highestPower+l; j > l ; j--){//tetep remain karena k, -l karena 
    // //         kres *= k[j-l];//+l semakin banyak semakin besar
    // //     }
    // //     res.coef[i-1] += kres;
    // // }
    // int l = 0;
    // int n = 0;
    // for(int i = res.highestPower; i > 0; i--){// kenapa -1 karena cuman turunin yang tertingginya
    //     l=0;
    //     for(int m = res.highestPower-n; m >= 0; m--, l++){
    //         double kres = 0;
    //         kres = res.coef[i];// pertama kan diem aja ga ngapangapain
    //         for(int j = rem.highestPower+l; j > l ; j--){//tetep remain karena k, -l karena 
    //             kres *= k[j-l];//+l semakin banyak semakin besar
    //         }
    //         res.coef[i-1] += kres;
    //     }
    //     n++;
    // }

    // //rem inya 1, awalnya dari copyan masi base
    // l = 0;//l = selagi loop kedua, mengurangi jumlah loop pertama setiap iterasi selanjutnya,
    // //maksudnya kalo udah 1.5, biar gak double maka harus -1 k1nya tidak lagi aktif
    // n = 0;//selagi loop ketiga, kalo 1 udah selesain kan gausah lagi, langsung -1
    // for(int i = res.highestPower; i >= 0; i--){
    //     l=0;//selesai loop kedua, maka -4,5 sudah ada, dan res highest tereliminasi
    //     for(int m = res.highestPower-n; m >= 0; m--, l++){//kenapa =i, biar coefnya -1 tereliminasi juga
    //         double krem = 0;
    //         krem = res.coef[m];// ngambil semua res, di kaliin sama k
    //         for(int j = rem.highestPower; j >= l; j--){
    //             krem *= k[j];// yang 1 blom bmasuk
    //         }//knya dikaliin sampe -1 sebelumnya
    //         rem.coef[i] += krem;// ditambahin
    //     }
    //     n++;//res highest tereliminasi -1
    // }//sehingga memungkinkan untuk i = res.highestPower, dan m = res.highestPower-n, dengan cara ini terjaga sehingga loop selesai seperti yang diinginkan.
    //  // atau bisa juga dengan i = res.highestPower-n, dan m = i, namun tidak efektif karena loopnya bisa ke -2dan stop loopnya secara otomatis

