#include <stdio.h>
#include <math.h>
#define MAX_SIZE 100
#define PI 3.14159265359

typedef struct Journey{
	char direction, r_angle;
	double distance, angle;	
}journey;

journey input_journey(char direction, double distance, double angle, char r_angle){
	journey x;
	x.direction = direction;
	x.distance = distance;
	x.angle = angle;
	x.r_angle = r_angle;
	return x;
}
void print_dir(char direction){
	switch(direction){
		case 'u':
			printf("utara");
			break;
		case 't':
			printf("timur");
			break;
		case 's':
			printf("selatan");
			break;
		case 'b':
			printf("barat");
			break;
	} 
}
void print_rang(char r_angle){
	switch(r_angle){
		case '-':
			printf("se-arah jarum jam dari ");
			break;
		case '+':
			printf("berlawanan arah jarum jam dari ");
			break;
	}
}
double calc_distance(journey perjalanan[], int counter){
	double total=0;
	
	for(int i=0; i<counter; i++){
		total += perjalanan[i].distance;
	}	
	return total;
}
double calc_result(double res_x, double res_y){
	return sqrt(res_x*res_x+res_y*res_y);
}
journey calc_displacement(journey myjourney[], int counter){
	double u,s,t,b;
	double res_x, res_y;
	u=s=t=b=0;
	for(int i=0; i<counter; i++){
		if(myjourney[i].direction =='u'){
			//unya dari rangle-(searah)
			if(myjourney[i].r_angle=='-'){
				u += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				t += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
			//unya dari rangle+(berlawanan)
			if(myjourney[i].r_angle=='+'){
				u += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				b += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
		}
		else if(myjourney[i].direction =='s'){
			//snya dari rangle-(searah)
			if(myjourney[i].r_angle=='-'){
				s += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				b += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
			//snya dari rangle+(berlawanan)
			if(myjourney[i].r_angle=='+'){
				s += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				t += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
		}
		else if(myjourney[i].direction =='t'){
			//tnya dari rangle-(searah)
			if(myjourney[i].r_angle=='-'){
				t += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				s += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
			//tnya dari rangle+(berlawanan)
			if(myjourney[i].r_angle=='+'){
				t += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				u += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
		}
		else if(myjourney[i].direction =='b'){
			//bnya dari rangle-(searah)
			if(myjourney[i].r_angle=='-'){
				b += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				u += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
			//bnya dari rangle+(berlawanan)
			if(myjourney[i].r_angle=='+'){
				b += ((myjourney[i].distance)*cos(myjourney[i].angle*PI/180));
				s += ((myjourney[i].distance)*sin(myjourney[i].angle*PI/180));
			}
		}
	}

	res_x = t-b;
	res_y = u-s;
	journey res;// arah
	res.angle=0;
	if(res_x == 0 && res_y != 0){
		if(res_y<0){
			res.direction = 's';
		}
		else{
			res.direction ='u';
		}
	}
	else if(res_x != 0 && res_y == 0){
		if(res_x<0){
			res.direction = 'b';
		}
		else{
			res.direction ='t';
		}
	}
	else if(res_x != 0 && res_y != 0){
		if(res_x<0){
			res.direction = 'b';
			if(res_y<0){
				res.r_angle='+';
			}
			else{
				res.r_angle='-';
			}
		}
		else{
			res.direction ='t';
			if(res_y<0){
				res.r_angle='-';
			}
			else{
				res.r_angle='+';
			}
		}
	res.angle = atan(fabs(res_y/res_x))*180/PI;
	}
	
	res.distance = calc_result(res_x, res_y);
	return res;
}
void print_journey(journey myjourney){
	if(myjourney.angle==0){
		printf("Ke ");
		print_dir(myjourney.direction);
		printf(" sejauh %.2lf\n", myjourney.distance);
	}
	else{
		printf("%.2lf%c ", myjourney.angle, 248);
		print_rang(myjourney.r_angle);
		print_dir(myjourney.direction); 
		printf(" sejauh %.2lf\n", myjourney.distance);
	}
}
void clear_buffer(){
	while(getchar() != '\n');
}
int main(){
	
	int menu;
	double distance, angle;
	char direction, r_angle;
	journey myjourney[MAX_SIZE];
	int counter=0;
	bool is_valid;
	journey res;
	
	do{
	printf("\n1. Tambah perjalanan\n");
	printf("2. Lihat daftar perjalanan\n");
	printf("3. Hitung jarak dan perpindahan\n");
	printf("4. Exit\n");
	printf("5. Reset\n");
	printf("6. Delete perjalanan\n");
	scanf("%d", &menu);
	clear_buffer();
	
	
	switch(menu){
		case 1:
			is_valid=false;
			do{
				printf("\n Arah (u/t/s/b):");
				if(scanf("%c", &direction)){
					is_valid = true;
				}
				if(is_valid &&(direction =='u'||direction =='t'||direction =='s'||direction =='b')){
					is_valid = true;
				}
				else{
					is_valid = false;
				}
				clear_buffer();
			}while(is_valid==false);
			
			is_valid=false;
			do{
				printf("\nJarak:");
				if(scanf("%lf", &distance) && distance>0){
					is_valid = true;
				}
				clear_buffer();
			}while(is_valid==false);
			
			is_valid=false;
			do{
				printf("\nSudut:");
				if(scanf("%lf", &angle)){
					is_valid = true;
				}
				clear_buffer();
			}while(is_valid==false);
			
			is_valid=false;
			if(angle!=0){
				do{
					printf("\nPerputaran sudut (- untuk searah atau + untuk berlawanan arah):");
					if(scanf("%c", &r_angle)){
						is_valid=true;
					}
					if(is_valid && r_angle=='+'|| r_angle=='-'){
						is_valid=true;
					}
					else{
						is_valid=false;
					}
					clear_buffer();
				}while(is_valid==false);
			}
			else{
				r_angle='-';
			}
			myjourney[counter] = input_journey(direction, distance, angle, r_angle);
			counter++;
			break;
			
		case 2:	
		for(int i=0; i<counter;i++){
			printf("%d. ",i+1);
			print_journey(myjourney[i]);
		}
		break;
		
		case 3:
			//Jarak dan perpindahan
			printf("Jarak yang ditempuh adalah %.2lf\n", calc_distance(myjourney, counter));
			res = calc_displacement(myjourney, counter);
			printf("Perpindahannya : ");
			print_journey(res);
		break;
		
		case 5:
			counter=0;
			break;
			
		case 6:
			int temp, del_index;
			printf("Masukkan nomor perjalnan yang akan dihapus: ");
			scanf("%d", &del_index);
			for(int i=del_index-1; i<counter-1; i++){//idx myjourney mulai dr 0
				myjourney[i] = myjourney[i+1];
			}
			counter--;
			break;
	}//punya switch, yyang bawah punya do 
	}while(menu != 4);
	
	return 0;
}