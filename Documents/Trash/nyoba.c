#include <stdio.h>

int main (void) {
	int nomor, input, jumlah_input = 0;
	float jumlah_1 = 0, jumlah_2 = 0, jumlah_3 = 0, jumlah_4 = 0, jumlah_5 = 0;
	float rata_rata = 0;
	
	printf("\n=== Calculating & Displaying Value Programme ===\n");
	printf("Instruksi Program : \n");
	printf("1. Masukkan nilai dari 1 sd 5. Lalu, akhiri dengan Enter \n");
	printf("2. Jika sudah selesai, masukkan angka 0 untuk mengakhiri program\n\n");
	
	do {
		printf("Masukkan nilai dari 1 sd 5 : ");
		scanf("%d", &input);
		
		switch (input) {
			case 0 :
				printf("\nProses input nilai berakhir\n");
				break;
			case 1 :
				jumlah_1 ++;
				jumlah_input ++;
				break;
			case 2 :
				jumlah_2 ++;
				jumlah_input ++;
				break;
			case 3 :
				jumlah_3 ++;
				jumlah_input ++;
				break;
			case 4 :
				jumlah_4 ++;
				jumlah_input ++;
				break;
			case 5 :
				jumlah_5 ++;
				jumlah_input ++;
				break;
			default :
				printf("Input tidak valid\n");
				break;
		}
	} while (input != 0);
	
	printf("===================================\n");
	printf("Jumlah input valid : %d\n\n", jumlah_input);
	
	printf("Histogram\n");
	for ( nomor = 1; nomor <= 5; nomor++) {
		printf("%d : ", nomor);
		
		if (nomor == 1) {
			for (int i = 1; i <= jumlah_1; i++) {
				printf("# ");
			}
			printf("\n");
		} else if (nomor == 2) {
			for (int i = 1; i <= jumlah_2; i++) {
				printf("# ");
			}
			printf("\n");
		} else if (nomor == 3) {
			for (int i = 1; i <= jumlah_3; i++) {
				printf("# ");
			}
			printf("\n");
		} else if (nomor == 4) {
			for (int i = 1; i <= jumlah_4; i++) {
				printf("# ");
			}
			printf("\n");
		} else if (nomor == 5) {
			for (int i = 1; i <= jumlah_5; i++) {
				printf("# ");
			}
			printf("\n");
		} 
	}	
	
	rata_rata = (jumlah_1 * 1 + jumlah_2 * 2 + jumlah_3 * 3 + jumlah_4 * 4 + jumlah_5 * 5) / jumlah_input;
	printf("Rata-rata kelas : %.2f", rata_rata);
}	
