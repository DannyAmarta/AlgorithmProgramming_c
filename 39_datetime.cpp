#include <stdio.h>
#include <time.h>
int main(){
	struct tm info;
	char buffer[80];
	
	info.tm_year = 2020 - 1900;
	info.tm_mon = 7 - 1;
	info.tm_mday = 6;
	info.tm_hour = 0;
	info.tm_min = 0;
	info.tm_sec = 1;
	info.tm_isdst = -1;
	// mktime ngisi info lainnya yang tidak di declare secara langsung
	if( mktime(&info) == -1){// returnya time_t
		printf("Error: unable to make time using mktime");// minimal 1970
	} else{
		strftime(buffer, sizeof(buffer), "%c", &info);
		printf(buffer);
	}
	
	//current time
	time_t now = time(NULL);// sekarang
	struct tm *time_ptr; //pointer
	time_ptr = localtime(&now);
	strftime(buffer, sizeof(buffer), "%d %b %Y %H:%M:%S", time_ptr);// sudah pointer tidak perlu &
	printf("\n Current time %s", buffer);
	
	//perbandingan time 
	struct tm date_1;
	struct tm date_2;
	
	date_1.tm_year = 2023 - 1900;
	date_1.tm_mon = 12 - 1;
	date_1.tm_mday = 19;
	date_1.tm_hour = 0;
	date_1.tm_min = 0;
	date_1.tm_sec = 0;
	
	int res_1 = mktime(&date_1);// resultnya ini digunakan untuk compare
	strftime(buffer, sizeof(buffer), "%d %b %Y %H:%M:%S", &date_1);
	printf("\n %d Current time %s", res_1, buffer);
	
	date_2.tm_year = 2023 - 1900;
	date_2.tm_mon = 12 - 1;
	date_2.tm_mday = 20;
	date_2.tm_hour = 0;
	date_2.tm_min = 0;
	date_2.tm_sec = 0;
	
	int res_2 = mktime(&date_2);// resultnya ini digunakan untuk compare
	strftime(buffer, sizeof(buffer), "%d %b %Y %H:%M:%S", &date_2);
	printf("\n %d Current time %s\n", res_2, buffer);
	//difftime(date1, date2) returnnya dalam detik
	double diff = difftime(res_1, res_2);//PAKE RESNYA
	if(diff > 0){
		printf("date 1 lebih baru dari date 2");
	}
	else if(diff == 0){
		printf("keduanya sama");
	}
	else{
		printf("date 2 lebih baru dari date 1");
	}
	
	printf("\nberbeda %lf hari", (diff/(60*60*24)));
	//diff>0 date 1 lebih baru
	
	return 0;
}