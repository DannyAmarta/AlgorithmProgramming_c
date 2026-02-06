+ACM-include+ADw-stdio.h+AD4-
+ACM-include+ADw-math.h+AD4-
+ACM-include +ADw-string.h+AD4-
+ACM-include +ADw-ctype.h+AD4- 
+ACM-include +ADw-time.h+AD4-

typedef struct Column+AHs-
	char name+AFs-30+AF0AOw-
	int width+ADs-
+AH0- column+ADs-

void draw+AF8-table+AF8-line (column col+AFsAXQ-, int ncol, char start+AF8-char, char separator+AF8-char, char end+AF8-char)+AHs-
	printf(+ACIAJQ-c+ACI-, start+AF8-char)+ADs-
	
	for(int i +AD0- 0+ADs- i +ADw- ncol+ADs- i+-+-)+AHs-
		for(int j +AD0- 0+ADs- j +ADw- col+AFs-i+AF0-.width+ADs- j+-+-)+AHs-
			printf(+ACIAJQ-c+ACI-, 196)+ADs-
		+AH0-
		if (i +AD0APQ- ncol - 1) +AHs-
			printf(+ACIAJQ-c+AFw-n+ACI-, end+AF8-char)+ADs-	
		+AH0-
		else+AHs-
			printf(+ACIAJQ-c+ACI-, separator+AF8-char)+ADs-	
		+AH0-
	+AH0-
+AH0-

void create+AF8-table+AF8-header(column col+AFsAXQ-, int ncol)+AHs-
	draw+AF8-table+AF8-line (col, ncol, 218, 194, 191)+ADs-
	for(int i +AD0- 0+ADs- i +ADw- ncol+ADs- i+-+-)+AHs-
		int  n+AF8-spaces+AD0- (col+AFs-i+AF0-.width - strlen(col+AFs-i+AF0-.name))/2+ADs-
		printf(+ACIAJQ-c+ACUAKg-s+ACU--+ACo-s+ACI-, 179, n+AF8-spaces ,+ACI- +ACI-, col+AFs-i+AF0-.width-n+AF8-spaces, col+AFs-i+AF0-.name)+ADs-
	+AH0-
	printf(+ACIAJQ-c+AFw-n+ACI-, 179)+ADs-
	draw+AF8-table+AF8-line (col, ncol, 195, 197, 180)+ADs- 
+AH0-

void draw+AF8-table+AF8-end(column col+AFsAXQ-, int ncol)+AHs-
	draw+AF8-table+AF8-line (col, ncol, 192, 193, 217)+ADs-
+AH0-

typedef struct Class+AHs-
	double lower+ADs-
	double upper+ADs-
	int counter+ADs-
+AH0-classes+ADs-

void create+AF8-table+AF8-rows(column col+AFsAXQ-, int nrow, classes myclass+AFsAXQ-, double mid+AF8-freq+AFsAXQ-)+AHs-
	int cumulative+AD0-0+ADs-
	for(int i+AD0-0+ADs- i+ADw-nrow+ADs- i+-+-)+AHs-
		printf(+ACIAJQ-c+ACU-10.0lf-+ACU--10.0lf+ACI-, 179, myclass+AFs-i+AF0-.lower, myclass+AFs-i+AF0-.upper)+ADs-
		printf(+ACIAJQ-c+ACUAKg-d+ACI-, 179, col+AFs-1+AF0-.width, myclass+AFs-i+AF0-.counter)+ADs-
		cumulative+-+AD0-myclass+AFs-i+AF0-.counter+ADs-
		printf(+ACIAJQ-c+ACUAKg-d+ACI-, 179, col+AFs-2+AF0-.width, cumulative)+ADs-
		double mid+AD0-0+ADs-// mid itu xi
		mid +AD0-(myclass+AFs-i+AF0-.upper+-myclass+AFs-i+AF0-.lower)/2+ADs-
		printf(+ACIAJQ-c+ACUAKg-.1lf+ACI-, 179, col+AFs-3+AF0-.width, mid)+ADs-	
		mid+AF8-freq+AFs-i+AF0APQ-(mid+ACo-myclass+AFs-i+AF0-.counter)+ADs-
		printf(+ACIAJQ-c+ACUAKg-.0lf+ACU-c+ACI-, 179, col+AFs-4+AF0-.width, mid+AF8-freq+AFs-i+AF0-, 179)+ADs-	
//		printf(+ACIAJQ-c+ACU--+ACo-s+ACI-, 179, col+AFs-0+AF0-.width, mahasiswa+AFs-i+AF0-.nim)+ADs-
//		printf(+ACIAJQ-c+ACU--+ACo-s+ACI-, 179, col+AFs-1+AF0-.width, mahasiswa+AFs-i+AF0-.name)+ADs-
//		printf(+ACIAJQ-c+ACU--+ACo-c+ACI-, 179, col+AFs-2+AF0-.width, mahasiswa+AFs-i+AF0-.gender)+ADs-
//		printf(+ACIAJQ-c+ACU--+ACo-d+ACI-, 179, col+AFs-3+AF0-.width, mahasiswa+AFs-i+AF0-.age)+ADs-
//		printf(+ACIAJQ-c+ACU--+ACo-s+ACU-c+ACI-, 179, col+AFs-4+AF0-.width, mahasiswa+AFs-i+AF0-.major, 179)+ADs-
		printf(+ACIAXA-n+ACI-)+ADs-
	+AH0-
+AH0-
		
int main()+AHs-
	column col+AFsAXQ- +AD0- +AHs-
		+AHsAIg-DATA+ACI-, 21+AH0-,
		+AHsAIg-Frekuensi+ACI-, 15+AH0-,
		+AHsAIg-F.Kumulatif+ACI-, 16+AH0-,
		+AHsAIg-Xi+ACI-, 16+AH0-,
		+AHsAIg-Fi.Xi+ACI-, 16+AH0-
	+AH0AOw-
	
	int n+ADs-
	//60 55 61 72 59 49 88 68 90 63 57 65 78 66 40 52 79 56 87 65 42 47 50 65 74 68 85 98 81 69
	
	
//	printf(+ACI-Masukkan data tunggal, masukkan minus untuk keluar+ACI-)+ADs-
//	int counter+AD0-0+ADs-	
//	do+AHs-
//		scanf(+ACIAJQ-lf +ACI-, data+AF8-table+AFs-counter+-+-+AF0-)+ADs-
//	+AH0-while(data+AF8-table+AFs-counter-1+AF0APgA9-0)+ADs-
	int is+AF8-valid+AD0-0+ADs-
	do+AHs-
		printf(+ACI-Berapakah jumlah data tunggal yang ingin dimasukkan? +ACI-)+ADs-
		is+AF8-valid+AD0-scanf(+ACIAJQ-d+ACI-, +ACY-n)+ADs-
		if(is+AF8-valid+AD0APQ-1)+AHs-
			if(n+AD4-0)+AHs-
				is+AF8-valid+AD0-1+ADs-
			+AH0-
			else+AHs-
				is+AF8-valid+AD0-0+ADs-
			+AH0-
		+AH0-
		while(getchar()+ACEAPQ-'+AFw-n')+ADs-
	+AH0-while(is+AF8-valid+AD0APQ-0)+ADs-
	
	double data+AF8-table+AFs-n+AF0AOw-
	do+AHs-
		printf(+ACI-Masukkan data tunggalnya: +ACI-)+ADs-
		is+AF8-valid+AD0-0+ADs-
		for(int i+AD0-0+ADs- i+ADw-n+ADs- i+-+-)+AHs-
			is+AF8-valid+-+AD0-scanf(+ACIAJQ-lf+ACI-, +ACY-data+AF8-table+AFs-i+AF0-)+ADs-
		+AH0-
		if(is+AF8-valid+ADw-n)+AHs-
			printf(+ACI-Harus berupa angka+ACI-)+ADs-
		+AH0-
		while(getchar()+ACEAPQ-'+AFw-n')+ADs-
	+AH0-while(is+AF8-valid+ADw-n)+ADs-
	
	
	//CEK PRINT
//	for(int i+AD0-0+ADs- i+ADw-n+ADs- i+-+-)+AHs-
//		printf(+ACIAJQ-lf +ACI-, data+AF8-table+AFs-i+AF0-)+ADs-
//	+AH0-
	double highest+ADs-
	double lowest+ADs-
	//MENCARI TERENDAH DAN TERTINGGI
	lowest+AD0-data+AF8-table+AFs-0+AF0AOw-
	highest+AD0-data+AF8-table+AFs-0+AF0AOw-
	for(int i+AD0-1+ADs- i+ADw-n+ADs- i+-+-)+AHs-
		if(data+AF8-table+AFs-i+AF0APA-lowest)+AHs-
			lowest+AD0-data+AF8-table+AFs-i+AF0AOw-
		+AH0-
		if(data+AF8-table+AFs-i+AF0APg-highest)+AHs-
			highest+AD0-data+AF8-table+AFs-i+AF0AOw-
		+AH0-
	+AH0-

	int n+AF8-class+AD0- ceil(1+-(3.3+ACo-log10(n)))+ADs-
	int class+AF8-vol+AD0- ceil((highest-lowest)/n+AF8-class)+ADs-
	//NROW
	int nrow +AD0- n+AF8-class+ADs-
	
	classes myclass+AFs-n+AF8-class+AF0AOw-
	for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
		myclass+AFs-j+AF0-.lower+AD0-0+ADs-
		myclass+AFs-j+AF0-.upper+AD0-0+ADs-
		myclass+AFs-j+AF0-.counter+AD0-0+ADs-
	+AH0-//biar reset semua 0 dulu
	
	//membuat aturan kelas
	myclass+AFs-0+AF0-.lower+AD0-lowest+ADs-
	myclass+AFs-0+AF0-.upper+AD0-(lowest+-class+AF8-vol-1)+ADs-
	for(int j+AD0-1+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
		myclass+AFs-j+AF0-.lower+AD0-(myclass+AFs-j-1+AF0-.upper)+-1+ADs-
		myclass+AFs-j+AF0-.upper+AD0-(myclass+AFs-j+AF0-.lower)+-class+AF8-vol-1+ADs-
	+AH0-
	
	//ngecek masuk kelas
	for(int i+AD0-0+ADs- i+ADw-n+ADs- i+-+-)+AHs-
		for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
			if(data+AF8-table+AFs-i+AF0APgA9-myclass+AFs-j+AF0-.lower+ACYAJg-data+AF8-table+AFs-i+AF0APAA9-myclass+AFs-j+AF0-.upper)+AHs-
				myclass+AFs-j+AF0-.counter+-+-+ADs-
			+AH0-
		+AH0-
	+AH0-
	
	// modus
	int max+AD0-myclass+AFs-0+AF0-.counter+ADs-
	int locater+AD0-0+ADs-
	for(int j+AD0-1+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
		if(myclass+AFs-j+AF0-.counter+AD4-max)+AHs-
			max+AD0-myclass+AFs-j+AF0-.counter+ADs-
			locater+AD0-j+ADs-
		+AH0-
	+AH0-
	double modus+ADs-
	double d+AF8-1+ADs-
	double d+AF8-2+ADs-
	d+AF8-1 +AD0- max - (myclass+AFs-(locater-1)+AF0-.counter)+ADs-
	d+AF8-2 +AD0- max - (myclass+AFs-(locater+-1)+AF0-.counter)+ADs-
	modus +AD0- (myclass+AFs-locater+AF0-.lower-0.5)+-((d+AF8-1/(d+AF8-1+-d+AF8-2)+ACo-class+AF8-vol))+ADs-
//	printf(+ACIAJQ-d+ACI-, locater)+ADs-
//	printf(+ACIAJQ-d+ACI-, max)+ADs-
	//Kuartil q1 q2 q3
	// Q+AD0-l+-(n/4-fk)/f.c
//	double q+AF8-1+ADs-
//	double q+AF8-2+ADs-
//	double q+AF8-3+ADs-

//	for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
//		if((n/4)+AD4APQ-cumulative+ACYAJg-(n/4)+ADwAPQ-cumulative+-myclass+AFs-j+AF0-.counter)+AHs-
//			q+AF8-1+AD0-(myclass+AFs-j+AF0-.lower-0.5)+-(((((double)n/4)-cumulative)/myclass+AFs-j+AF0-.counter)+ACo-class+AF8-vol)+ADs-
//		+AH0-
//		if((n/2)+AD4APQ-cumulative+ACYAJg-(n/2)+ADwAPQ-cumulative+-myclass+AFs-j+AF0-.counter)+AHs-
//			q+AF8-2+AD0-(myclass+AFs-j+AF0-.lower-0.5)+-(((double)n/2)-cumulative)/myclass+AFs-j+AF0-.counter+ACo-class+AF8-vol+ADs-
//		+AH0-
//		if((3+ACo-n/4)+AD4APQ-cumulative+ACYAJg-(3+ACo-n/4)+ADwAPQ-cumulative+-myclass+AFs-j+AF0-.counter)+AHs-
//			q+AF8-3+AD0-(myclass+AFs-j+AF0-.lower-0.5)+-((3+ACo-(double)n/4)-cumulative)/myclass+AFs-j+AF0-.counter+ACo-class+AF8-vol+ADs-
//		+AH0-
//		cumulative+-+AD0-myclass+AFs-j+AF0-.counter+ADs-
//	+AH0-
	double cumulative+ADs-
	double q+AFs-3+AF0AOw-
	int i+AD0-1+ADs-
//	KUARTIL 1 2 3 VERSI SINGKAT +ACY- EFISIEN
	for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs-j+-+-)+AHs-
		double q+AF8-order +AD0- (double)i +ACo- n / 4+ADs-
		if(q+AF8-order +AD4APQ- cumulative +ACYAJg- q+AF8-order +ADwAPQ- cumulative+-(myclass+AFs-j+AF0-.counter))+AHs-
			q+AFs-i-1+AF0- +AD0- (myclass+AFs-j+AF0-.lower-0.5) +- (((q+AF8-order - cumulative) / myclass+AFs-j+AF0-.counter )+ACo-class+AF8-vol)+ADs-
			i+-+-+ADs-
			j--+ADs-
			if(i+AD4-3)+AHs-
				break+ADs-
			+AH0-
		+AH0-
		else+AHs-
			cumulative+-+AD0-myclass+AFs-j+AF0-.counter+ADs-
		+AH0-
	+AH0-
	//CEK(BELUM BENTUK TABEL)
//	for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
//		printf(+ACIAJQ-.0lf-+ACU-.0lf+ACI-, myclass+AFs-j+AF0-.lower, myclass+AFs-j+AF0-.upper)+ADs-
//		printf(+ACIAfAAl-d+ACI-, myclass+AFs-j+AF0-.counter)+ADs-
//
//		cumulative+-+AD0-myclass+AFs-j+AF0-.counter+ADs-
//		printf(+ACIAfAAl-lf+ACI-, cumulative)+ADs-
//		
//		puts(+ACIAIg-)+ADs-
//	+AH0-
	
	
	printf(+ACI-LIMA SERANGKAI+ACI-)+ADs-
	printf(+ACIAXA-nX min +ACU-lf+ACI-, lowest)+ADs-
	printf(+ACIAXA-nKuartal 1 +ACU-lf+ACI-, q+AFs-0+AF0-)+ADs-
	printf(+ACIAXA-nKuartal 2 +ACU-lf+ACI-, q+AFs-1+AF0-)+ADs-
	printf(+ACIAXA-nKuartal 3 +ACU-lf+ACI-, q+AFs-2+AF0-)+ADs-
	printf(+ACIAXA-nX max +ACU-lf+ACI-, highest)+ADs-
	puts(+ACI- +ACI-)+ADs-
	int ncol+AD0-5+ADs-
	double mid+AF8-freq+AFs-nrow+AF0AOw-
	double total+AD0-0+ADs-
	cumulative+AD0-0+ADs-
	create+AF8-table+AF8-header(col, ncol)+ADs-
	create+AF8-table+AF8-rows(col, nrow, myclass, mid+AF8-freq)+ADs-
	draw+AF8-table+AF8-end(col, ncol)+ADs-
	for(int j+AD0-0+ADs- j+ADw-n+AF8-class+ADs- j+-+-)+AHs-
		total+-+AD0-mid+AF8-freq+AFs-j+AF0AOw-
		cumulative+-+AD0-myclass+AFs-j+AF0-.counter+ADs-
	+AH0-
	printf(+ACI-Mean +ACU-lf+ACI- ,total/cumulative)+ADs-
	printf(+ACIAXA-nModus +ACU-lf+ACI-, modus)+ADs-
	
	puts(+ACI- +ACI-)+ADs-
	printf(+ACIAXA-nPENYEBARAN DATA+ACI-)+ADs-
	printf(+ACIAXA-nJangkauan data (J) +ACU-lf+ACI-, highest-lowest)+ADs-
	printf(+ACIAXA-nHamparan data (H) +ACU-lf+ACI-, q+AFs-2+AF0--q+AFs-0+AF0-)+ADs-
	printf(+ACIAXA-nSimpangan kuartil (Qd) +ACU-lf+ACI-, (q+AFs-2+AF0--q+AFs-0+AF0-)/2)+ADs-
	
	double temp+AD0-0+ADs-//nyimpen nilai seluruh data tunggal dijumlahkan
	double mean+AD0-0+ADs-
	for(int l+AD0-0+ADs- l+ADw-n+ADs- l+-+-)+AHs-
		temp+-+AD0-data+AF8-table+AFs-l+AF0AOw-
	+AH0-// untuk mencari mean
	mean+AD0-temp/n+ADs-
	
	double num+AD0-0+ADs-//num adalah x-xi dan harus positif (absolut)
	double var+AD0-0+ADs-// untuk varians yaitu num+ACo-num
	for (int m+AD0-0+ADs- m+ADw-n+ADs- m+-+-)+AHs-
		if((data+AF8-table+AFs-m+AF0--mean)+ADw-0)+AHs-
			num+-+AD0-((data+AF8-table+AFs-m+AF0--mean)+ACo--1)+ADs-
		+AH0-
		else+AHs-
			num+-+AD0-(data+AF8-table+AFs-m+AF0--mean)+ADs-
		+AH0-// kenapa var+ACEAPQ- num+ACo-num
		// karena num disimpan dan nilainya terus naik +ACY- tidak reset
		var+-+AD0-(data+AF8-table+AFs-m+AF0--mean)+ACo-(data+AF8-table+AFs-m+AF0--mean)+ADs-
	+AH0-//350numnya
	printf(+ACI-DATA TUNGGAL+ACI-)+ADs-
	printf(+ACIAXA-nSimpangan rata-rata (Sr) data tunggal +ACU-lf+ACI-, ((double)1/n)+ACo-num)+ADs-
	printf(+ACIAXA-nVarians (S2) data tunggal +ACU-lf+ACI-, ((double)1/n)+ACo-var)+ADs-
	printf(+ACIAXA-nSimpangan baku (S) data tunggal +ACU-lf+ACI-, (sqrt(((double)1/n)+ACo-var)))+ADs-
	puts(+ACIAIg-)+ADs-
	
	double mean+AF8-k+ADs-
	mean+AF8-k+AD0-total/cumulative+ADs-
	num+AD0-0+ADs-//num adalah x-xi dan harus positif (absolut) INI DI RESET KARENA SUDAH DIPAKAI DI ATAS
	var+AD0-0+ADs-//untuk varians INI DI RESET KARENA DI ATAS SUDAH DIPAKAI 
	for (int m+AD0-0+ADs- m+ADw-nrow+ADs- m+-+-)+AHs-//nrow jumlah kelas
		double mid+AD0-0+ADs-//mid itu xi
		mid +AD0-(myclass+AFs-m+AF0-.upper+-myclass+AFs-m+AF0-.lower)/2+ADs-
		if((mid-mean+AF8-k)+ADw-0)+AHs-
			num+-+AD0-(myclass+AFs-m+AF0-.counter+ACo-((mid-mean+AF8-k)+ACo--1))+ADs-
		+AH0-
		else+AHs-
			num+-+AD0-(myclass+AFs-m+AF0-.counter+ACo-(mid-mean+AF8-k))+ADs-
		+AH0-
		var+-+AD0-myclass+AFs-m+AF0-.counter+ACo-((mid-mean+AF8-k)+ACo-(mid-mean+AF8-k))+ADs-
	+AH0-//333numnya
	printf(+ACI-DATA KELOMPOK+ACI-)+ADs-
	printf(+ACIAXA-nSimpangan rata-rata (Sr) data kelompok +ACU-lf+ACI-, ((double)1/n)+ACo-num)+ADs-
	printf(+ACIAXA-nVarians (S2) data kelompok +ACU-lf+ACI-, ((double)1/n)+ACo-var)+ADs-
	printf(+ACIAXA-nSimpangan baku (S) data kelompok +ACU-lf+ACI-, (sqrt(((double)1/n)+ACo-var)))+ADs-
	
	return 0+ADs-
+AH0-