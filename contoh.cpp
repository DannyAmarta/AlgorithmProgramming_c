#include <stdio.h>
#include <string.h>
#include <ctype.h> 
#include <time.h>

struct data_mahasiswa{
	char nim[11];
	char name[100];
	char gender;
	int age;
	char major[100];
};

typedef struct Column{
	char name[30];
	int width;
} column;

void draw_table_line (column col[], int ncol, char start_char, char separator_char, char end_char){
	printf("%c", start_char);
	
	for(int i = 0; i < ncol; i++){
		for(int j = 0; j < col[i].width; j++){
			printf("%c", 196);
		}
		if (i == ncol - 1) {
			printf("%c\n", end_char);	
		}
		else{
			printf("%c", separator_char);	
		}
	}
}

void create_table_header(column col[], int ncol){
	draw_table_line (col, ncol, 218, 194, 191);
	for(int i = 0; i < ncol; i++){
		printf("%c%-*s", 179, col[i].width, col[i].name);
	}
	printf("%c\n", 179);
	draw_table_line (col, ncol, 195, 197, 180); 
}

void draw_table_end(column col[], int ncol){
	draw_table_line (col, ncol, 192, 193, 217);
}

void create_table_rows(column col[], struct data_mahasiswa mahasiswa[], int nrow){
	for(int i=0; i<nrow; i++){
		printf("%c%-*s", 179, col[0].width, mahasiswa[i].nim);
		printf("%c%-*s", 179, col[1].width, mahasiswa[i].name);
		printf("%c%-*c", 179, col[2].width, mahasiswa[i].gender);
		printf("%c%-*d", 179, col[3].width, mahasiswa[i].age);
		printf("%c%-*s%c", 179, col[4].width, mahasiswa[i].major, 179);
		printf("\n");
	}
}




int main() {
	int ncol = 5, nrow = 3;
	struct data_mahasiswa mahasiswa[] = {
		{"2701234561", "Budi Santoso", 'L', 19, "Computer Science"},
		{"2701234562", "Linda Wijaya", 'P', 19, "Visual Communication"},
		{"2701234563", "Yanto Suratno", 'L', 18, "Information Systems"},
	};
	column col[] = {
		{"NIM", 12},
		{"Nama", 30},
		{"Gender", 6},
		{"Umur", 8},
		{"Jurusan", 25}
	};
	
	create_table_header(col, ncol);
	
	create_table_rows(col, mahasiswa, nrow);
	
	draw_table_end(col, ncol);
}
