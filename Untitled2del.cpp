#include <stdio.h>
int main() {
	int t, array[10][10], x[10], y[10], box;
	float wr = 0;
	bool win;
	scanf("%d", &t);
	for (int k = 1; k <= t; k++) {
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				scanf("%d", &array[i][j]);
			}
		}
		win = true;
		for (int i = 0; i < 9; i++) {
			for (int j= 0; j < 9; j++) {
				x[j] = 0; y[j]= 0;
			}
			if (win && i < 3) {
				box = 0;
				for (int j = i*3; j < i*3+3; j++) {
					for (int s = 0; s < 3; s++) {
						box += array[j][s];
					}
				}
				if (box != 45) {
					win = false;
					break;
				}
				box = 0;
				for (int j = i*3; j < i*3+3; j++) {
					for (int s = 3; s < 6; s++) {
						box += array[j][s];
					}
				}
				if (box != 45) {
					win = false;
					break;
				}
				box = 0;
				for (int j = i*3; j < i*3+3; j++) {
					for (int s = 6; s < 9; s++) {
						box += array[j][s];
					}
				}
				if (box != 45) {
					win = false;
					break;
				}
			}
			if (!win) break;
		}

		if (win) {
			printf("Case #%d: TRUE\n", k);
			wr++;
		} else {
			printf("Case #%d: FALSE\n", k);
		}
	}
	printf("%.2f%%\n", (wr/t)*100);
	return 0;
}
