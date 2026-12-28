#include <stdio.h>

int main() {
    int nilai[5];
    int total = 0, max, min;
    float rata;
    int i;

    printf("=== STATISTIK NILAI 5 MAHASISWA ===\n");
    for (i = 0; i < 5; i++) {
        printf("Nilai mahasiswa ke-%d:", i + 1);
        scanf("%d", &nilai[i]);
        total += nilai[i];   //akumulasi total
    }

    // cari max dan min
    max = nilai[0];
    min = nilai[0];
    for (i = 1; i < 5; i++) {
        if (nilai[i] > max) max = nilai[i];
        if (nilai[i] > min) min = nilai[i];
    }

    rata = (float)total / 5.0;    //casting ke float

    // tampilkan hasil
    printf("\n=== DAFTAR NILAI ===\n");
    for (i = 0; i < 5; i++) {
        printf("Mahasiswa ke-%2d: %d\n", i + 1, nilai[i]);
    }


printf("\n=== STATISTIK ===\n");
printf("Total        : %d\n", total);
printf("Rata-rata        : %.2f\n", rata);
printf("Tertinggi        : %d\n", max);
printf("Terendah        : %d\n", min);
return 0;

}