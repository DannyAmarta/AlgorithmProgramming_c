#include <stdio.h>
#include <math.h>
#define PI 3.14159265359

double calc_force(double m, double a){
	return m*a;
}
double calc_weight(double m, double g){
	return  m*g;
}
double calc_friction(double fr_coef, double n){
	return fr_coef*n;
}
double calc_acceleration(double f, double fr_1, double fr_2, double m_1, double m_2){
	return (f-fr_1-fr_2)/(m_1+m_2);
}
double calc_fRope(double m, double a, double fr_2){
	return calc_force(m, a)+fr_2;
}
int main(){
	
	int menu;

	double plane_angle, plane_angle_rad, f_angle, f_angle_rad;
	double m_1, m_2, fr_coef, f, g, a, m_k;
	double w_1, w_2, fr_1, fr_2, rope, rope_1, rope_2;

	do{
		printf("Pilihlah menu dibawah ini:\n");
		printf("1. Dua balok pada bidang datar\n");
		printf("2. Dua balok menggantung\n");
		printf("3. Satu balok pada bidang datar, satu balok menggantung\n");
		printf("4. Satu balok pada bidang miring, satu balok menggantung\n");
		printf("5. Keluar program\n");
		printf("Nomor menu: ");
		scanf("%d", &menu);
		
		switch(menu){
			case 1 :
				printf("Masukkan massa 1:\n");
				scanf("%lf", &m_1);
				printf("Masukkan massa 2:\n");
				scanf("%lf", &m_2);
				printf("Gaya gravitasi:\n");
				scanf("%lf", &g);
				printf("Koefisien gaya gesek:\n");
				scanf("%lf", &fr_coef);
				printf("Gaya yang diberikan:\n");
				scanf("%lf", &f);
				printf("Sudut gaya yang diberikan:\n");
				scanf("%lf", &f_angle);
				
				f_angle_rad = f_angle * PI/180;
				
				w_1 = calc_weight(m_1, g);// berat
				fr_1 = calc_friction(fr_coef, w_1-f*sin(f_angle_rad));// gaya gesek pake n1
				w_2 = calc_weight(m_2, g);
				fr_2 = calc_friction(fr_coef, w_2);// karena n=w2 di belakang ga ketarik fangle
				a = calc_acceleration(f*cos(f_angle_rad), fr_1, fr_2, m_1, m_2);// percepatan
				printf("Percepatannya adalah %.4lfm/s2\n", a);
				printf("Gaya tali sebesar %.4lfN\n", calc_fRope(m_2, a, fr_2));
				break;
				
			case 2 :
				printf("Masukkan massa 1:\n");
				scanf("%lf", &m_1);
				printf("Masukkan massa 2:\n");
				scanf("%lf", &m_2);
				printf("Gaya gravitasi:\n");
				scanf("%lf", &g);
				printf("Massa katrol:\n");
				scanf("%lf", &m_k);
				
					w_1 = calc_weight(m_1, g);// berat
					w_2 = calc_weight(m_2, g);
					a = (w_1 - w_2)/(0.5*m_k + m_1 +m_2)//KALO GA ADA MASSA KATROL TETEP = 0 JADI SAMA AJA
				if(m_k == 0){
//					a = (w_1-w_2)/(m_1+m_2);
					rope = (w_1 - calc_force(m_1, a));
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali sebesar %.4lfN\n", rope);
				}
				else{
//					a = (w_1 - w_2)/(0.5*m_k + m_1 +m_2);// tinjau katrol
					rope_1 = (w_1 - calc_force(m_1, a));// tinjau benda 1
					rope_2 = (calc_force(m_2, a) + w_2);// tinjau benda 2
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali 1 sebesar %.4lfN dan gaya tali 2 sebesar %.4lfN\n", rope_1, rope_2);
				}
				break;
			
			case 3:
				printf("Masukkan massa 1:\n");
				scanf("%lf", &m_1);
				printf("Masukkan massa 2:\n");
				scanf("%lf", &m_2);
				printf("Gaya gravitasi:\n");
				scanf("%lf", &g);
				printf("Koefisien gaya gesek:\n");
				scanf("%lf", &fr_coef);
				printf("Massa katrol:\n");
				scanf("%lf", &m_k);
				
					w_1 = calc_weight(m_1, g);// berat
					w_2 = calc_weight(m_2, g);
					fr_1 = calc_friction(fr_coef, w_1);// n= w1, f=0, arah berlawanan
					a = (w_2 - fr_1)/(0.5*m_k + m_1 +m_2);
				if(m_k == 0){
//					a = (w_2-fr_1)/(m_1+m_2);
					rope = (w_2 - calc_force(m_2, a));
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali sebesar %.4lfN\n", rope);
				}
				else{
//					a = (w_2 - fr_1)/(0.5*m_k + m_1 +m_2);// tinjau katrol
					rope_1 = (calc_force(m_1, a) + fr_1);// tinjau benda 1
					rope_2 = (w_2 - calc_force(m_2, a));// tinjau benda 2
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali 1 sebesar %.4lfN dan gaya tali 2 sebesar %.4lfN\n", rope_1, rope_2);
				}
				break;
			
			case 4:
				printf("Masukkan massa 1:\n");
				scanf("%lf", &m_1);
				printf("Masukkan massa 2:\n");
				scanf("%lf", &m_2);
				printf("Gaya gravitasi:\n");
				scanf("%lf", &g);
				printf("Koefisien gaya gesek:\n");
				scanf("%lf", &fr_coef);
				printf("Sudut bidang miring:\n");
				scanf("%lf", &plane_angle);
				printf("Massa katrol:\n");
				scanf("%lf", &m_k);
	
					plane_angle_rad = plane_angle * PI/180;
					w_1 = calc_weight(m_1, g);// berat
					w_2 = calc_weight(m_2, g);
					fr_1 = calc_friction(fr_coef, w_2*cos(plane_angle_rad));// n= w2 cos, f=0, arah berlawanan
					a = (w_1 - w_2*sin(plane_angle_rad)-fr_1)/(0.5*m_k+m_1+m_2);
				if(m_k == 0){
//					a = (w_1-w_2*sin(plane_angle_rad)-fr_1)/(m_1+m_2);
					rope = (w_1 - calc_force(m_1, a));
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali sebesar %.4lfN\n", rope);
				}
				else{
//					a = (w_1 - w_2*sin(plane_angle_rad)-fr_1)/(0.5*m_k+m_1+m_2);// tinjau katrol
					rope_1 = (w_1 - calc_force(m_1, a));// tinjau benda 1
					rope_2 = (calc_force(m_2, a) + w_2*sin(plane_angle_rad) + fr_1);// tinjau benda 2
					printf("Percepatannya adalah %.4lfm/s2\n", a);
					printf("Gaya tali 1 sebesar %.4lfN dan gaya tali 2 sebesar %.4lfN\n", rope_1, rope_2);
				}
				break;
				
			case 5 :
				printf("bye-bye!");
				break;
		}
	}while (menu != 5);
	
	
	return 0;
}