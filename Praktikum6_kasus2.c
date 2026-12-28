#include <stdio.h>

int main() {
    long long nim[5];
    long long kunci;
    int ketemu = 0, posisi = -1;
    int i;

    printf("=== PENCARIAN DATA MAHASISWA ===\n");
    printf("Masukan 5 NIM mahasiswa:\n");
    for (i = 0; i < 5; i++) {
        printf("NIM ke-%d: ", i + 1);
        scanf("%lld", &nim[i]);
    }

    printf("\nMasukan NIM yang ingin anda cari: ");
    scanf("%lld", &kunci);

    // Linear search
    for (i = 0; i < 5; i++) {
        if (nim[i] == kunci) {
            ketemu = 1;
            posisi = i;
            break;   // berhenti, tidak perlu cari lebih lanjut
        }
    }

    // Tampilkan hasil
    if (ketemu) {
        printf("NIM %lld ditemukan di posisi ke-%d (indeks %d).\n",
               kunci, posisi + 1, posisi);
    } else {
        printf("NIM %lld tidak ditemukan dalam daftar.\n", kunci);
    }
    return 0;
}