#include <stdio.h>
#include <math.h>
void calc_vector_plus(double v_a[], double v_b[], double v_plus[]){
	for(int i=0; i<3; i++){
		v_plus[i] = v_a[i] + v_b[i];
	}
}
void calc_vector_min(double v_a[], double v_b[], double v_min[]){
	for(int i=0; i<3; i++){
		v_min[i] = v_a[i] - v_b[i];
	}
}
double calc_vector_dot(double v_a[], double v_b[]){
	double temp = 0;
	for(int i=0; i<3; i++){
		temp += v_a[i] * v_b[i];
	}
		return temp;
}
void calc_vector_cross(double v_a[], double v_b[], double v_cross[]){
	for(int i=0; i<3; i++){
		v_cross[i] = v_a[(i+1)%3]*v_b[(i+2)%3]-v_a[(i+2)%3]*v_b[(i+1)%3];
	}
}
//proyeksi skalar
double calc_projection_s(double v_dot, double length){
	return v_dot / length;
}
//proyeksi vektor
void calc_projection_v(double v_dot, double length, double vec[], double projection[]){
	for(int i=0; i<3; i++){
		projection[i] = (v_dot / (length*length) * vec[i]);
		if(projection[i]==0){
			projection[i]=0;
		}
	}
}
void print_number(double num){
	if (num - floor(num) == 0){
		printf("%6.0lf", num);
	}
	else if ((num*10)-floor(num*10) == 0){
		printf("%6.1lf", num);
	}
	else{
		printf("%6.2lf", num);
	}
}
// untuk merapikan pake ijk
// kalo pertamaa i/j/k kalo minus, minusnya harus nempel,  ke 2 ato ketigas ada spasi
// tanda plus di depan gausah, dibelakang harus ada plus
// kalo 1 gausaah ditulis
// kalo 0 jangan di print
void print_vector_ijk(double v[]){
	char var='i';
	int start=0;
	while(v[start] == 0){
		start++;
		var++;
	}
	for(int i=start; i<3; i++){
		if(v[i] == 0){// kalo 0 bukan yang pertama
			var++;
			continue;// langsung skip ga kena var pertama
		}
		if(v[i]<0){// untuk tanda
			if(i == start && v[i] == -1){
				printf("-");	
			}
			else if(i != start){
				printf(" - ");
			}
		}
		else if(v[i]>0 && i != start){
			printf(" + ");	
		}
		if(v[i] != 1 && v[i] != -1){// untuk angka
			if(i == start){
				print_number(v[i]);
			}
			else{	
				print_number(fabs(v[i]));
			}
		}
		printf("%c", var++);//untuk huruf
	}
}
//		if(i == start){// khusus i
//			if(v[i]<0){
//				if(v[i] == -1){
//					printf("-%c ", var++);
//					continue;
//				}
//				printf("-%lf%c ", fabs(v[i]), var++);
//			}
//			else if(v[i] == 1){
//				printf("%c ", var++);
//			}
//			else if(v[i]>0){
//				printf("%lf%c ", v[i], var++);
//			}
//			else{//==0
//				var++;
//				continue;
//			}
//		}
//		else{// j dan k
//			if(v[i]<0){
//				if(v[i] == -1){
//					printf("- %c ", var++);
//					continue;
//				}
//				printf("- %lf%c ", fabs(v[i]), var++);
//			}
//			else if(v[i] == 1){
//				printf("%c ", var++);
//			}
//			else if(v[i]>0){
//				printf("+ %lf%c ", v[i], var++);
//			}
//			else{//==0
//				var++;
//				continue;
//			}
//		}
//	}
//	puts(" ");
//}
int main(){
	
	double v_a[3], v_b[3];
	double v_plus[3], v_min[3], v_dot = 0, v_cross[3], length_a, length_b, r_angle, angle;
	double projection_a[3], projection_b[3], multiply;
	
	printf("masukkan vektor a:\n");
	scanf("%lf %lf %lf", &v_a[0], &v_a[1], &v_a[2]);
	
	printf("masukkan vektor b:\n");
	scanf("%lf %lf %lf", &v_b[0], &v_b[1], &v_b[2]);

	printf("Vektor a:\n");
	print_vector_ijk(v_a);
	printf("\n");
	puts("Vektor b:");// langsung turun
	print_vector_ijk(v_b);

//	printf("%lfi+%lfj+%lfk\n", v_a[0], v_a[1], v_a[2]);
//	printf("%lfi+%lfj+%lfk\n", v_b[0], v_b[1], v_b[2]);
//	if

	puts("\nVektor a:");
	printf("a = (%7.2lf %7.2lf %7.2lf)\n", v_a[0], v_a[1], v_a[2]);
	printf("Vektor b:\n");
	printf("b = (%7.2lf %7.2lf %7.2lf)\n\n", v_b[0], v_b[1], v_b[2]);
	
 	calc_vector_plus(v_a, v_b, v_plus);
 	printf("a + b = (%7.2lf %7.2lf %7.2lf)\n", v_plus[0], v_plus[1], v_plus[2]);
	calc_vector_min(v_a, v_b, v_min);
 	printf("a - b = (%7.2lf %7.2lf %7.2lf)\n", v_min[0], v_min[1], v_min[2]);
	calc_vector_cross(v_a, v_b, v_cross);
 	printf("a x b = (%7.2lf %7.2lf %7.2lf)\n", v_cross[0], v_cross[1], v_cross[2]);
	v_dot = calc_vector_dot(v_a, v_b);
 	printf("a . b = %7.2lf\n", v_dot);
	
	//panjang vektor
	length_a = sqrt(v_a[0]*v_a[0] + v_a[1]*v_a[1] + v_a[2]*v_a[2]);
	printf("|a|=%7.2lf\n", length_a);
	length_b = sqrt(v_b[0]*v_b[0] + v_b[1]*v_b[1] + v_b[2]*v_b[2]);
	printf("|b|=%7.2lf\n", length_b);
	
	//sudut
	multiply = length_a * length_b;
	if(multiply < v_dot){
		if(round(multiply) == v_dot){// round untuk membulatkan
			multiply = v_dot;
		}
	}
	r_angle = acos(v_dot / multiply);
	angle = r_angle *180 /3.14159265359;
	printf("sudutnya adalah %7.4lf%c\n", angle, 248);
	
	//proyeksi skalar vektor
	printf("Panjang proyeksi vektor a pada vektor b adalah %7.2lf\n", calc_projection_s(v_dot, length_a));
	printf("Panjang proyeksi vektor b pada vektor a adalah %7.2lf\n", calc_projection_s(v_dot, length_b));
	//proyeksi vektor
	calc_projection_v(v_dot, length_a, v_a, projection_a);
	calc_projection_v(v_dot, length_b, v_b, projection_b);
	printf("Proyeksi vektor dari vektor a adalah (%7.2lf %10.6lf %10.6lf)\n", projection_a[0], projection_a[1], projection_a[2]);
	printf("Proyeksi vektor dari vektor b adalah (%7.2lf %7.2lf %7.2lf)\n", projection_b[0], projection_b[1], projection_b[2]);

	

	return 0;
}