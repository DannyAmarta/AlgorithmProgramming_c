#include <stdio.h>
typedef struct{
	int day;
	int month;
	int year;	
}date;
int compare(date date_1, date date_2){
	
	if(date_1.year > date_2.year){
		return 1;
	}
	else if(date_1.year < date_2.year){
		return -1;
	}
	else{//== yr
		if(date_1.month > date_2.month){
			return 1;
		}
		else if(date_1.month < date_2.month){
			return -1;
		}
		else{//== mon
			if(date_1.day > date_2.day){
				return 1;
			}
			else if(date_1.day < date_2.day){
				return -1;
			}
			else{
				return 0;
			}
		}
	}
	
	//	if(date_1.year >= date_2.year){
//		if(date_1.month >= date_2.month){
//			if(date_1.day > date_2.day || date_1.month > date_2.month || date_1.year > date_2.year){
//				return 1;
//			}
//			else if(date_1.day == date_2.day && date_1.month == date_2.month && date_1.year == date_2.year){
//				return 0;
//			}
//			else{
//				return -1;
//			}
//		}
//		else if(date_1.month < date_2.month){
//			if(date_1.year > date_2.year){
//				return 1;
//			}
//		}
//		return -1;
//	}
//	return -1;
}
bool validation(date date_x){
	
	if(date_x.month < 1 || date_x.month > 12){//reverse
		return false;
	}
	
	else{
		
		if( date_x.month == 1 || date_x.month == 3 || date_x.month == 5 || 
			date_x.month == 7 || date_x.month == 8 || date_x.month == 10|| 
			date_x.month == 12){
			if(date_x.day >= 1 && date_x.day <= 31){//date 31
				return true;
			}
		}
		
		else if(date_x.month == 2){// feb
			if(date_x.year % 4 == 0){//special mon & date
				if(date_x.day >= 1 && date_x.day <= 29){
					return true;
				}
			}
			
			else{//special mon norm
				if(date_x.day >= 1 && date_x.day <= 28){
					return true;
				}
			}
		}
		
		else{// other(30)
			if(date_x.day >= 1 && date_x.day <= 30){//date 30
				return true;
			}
		}
	}
	
	return false;
}
int main (){
	date date_1, date_2;
	bool is_valid = false; 

	
	do{
		printf("Masukkan time 1: ");
		if(scanf("%d-%d-%d", &date_1.day, &date_1.month, &date_1.year) == 3){
			is_valid = validation(date_1);
		}
		while(getchar() != '\n');
	}while(is_valid == false);
	
	is_valid = false;
	
	do{
		printf("Masukkan time 2: ");
		if(scanf("%d-%d-%d", &date_2.day, &date_2.month, &date_2.year) == 3){
			is_valid = validation(date_2);
		}
		while(getchar() != '\n');
	}while(is_valid == false);
	
//	if(is_valid_1 == true && is_valid_2 == true){
	int diff = compare(date_1, date_2);
	
	if(diff == 1){
		puts("Time 1 lebih baru dari time 2");
	}
	else if(diff == 0){
		puts("Time 1 sama dengan time 2");
	}
	else{
		puts("Time 1 lebih lama dari time 2");
	}
//	}
//	else if(is_valid_1 == true && is_valid_2 == false){
//		puts("isvalid 1 benar, 2 salah");
//	}
//	else if(is_valid_2 == true && is_valid_1 == false){
//		puts("isvalid 2 benar, 1 salah");
//	}
//	else{
//		puts("keduanya salah");
//	}
	
	
	return 0;
}