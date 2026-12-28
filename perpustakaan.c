#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <stdlib.h>

char namaBuku[10][50] = {0};
char codeBuku[10][20] = {0};
int stokBuku[10];
int hargaBuku[10];

int jumlahBuku = 0;

void tambahBuku(){
    if(jumlahBuku >= 10){
        printf("Penyimpanan penuh!!\n");
        return;
    }
    printf("Masukan nama buku: ");
    fgets(namaBuku[jumlahBuku], sizeof(namaBuku[jumlahBuku]), stdin);
    namaBuku[jumlahBuku][strcspn(namaBuku[jumlahBuku], "\n")] = '\0';

    printf("Masukan code: ");
    scanf("%19s", codeBuku[jumlahBuku]);

    for(int i = 0; i < jumlahBuku; i++){
        if(strcmp(codeBuku[i], codeBuku[jumlahBuku]) == 0){
            printf("Code telah digunakan\n");
            getchar();
            return;
        }
    }
    printf("masukan harga: ");
    scanf("%d", &hargaBuku[jumlahBuku]);

    printf("masukan stok: ");
    scanf("%d", &stokBuku[jumlahBuku]);

    getchar();

    jumlahBuku++;

    printf("\nBuku berhasil ditambahkan\n");
}

void TampilkanBuku(){
    if(jumlahBuku == 0){
        printf("\nTidak ada buku yang tersedia!!\n");
        return;
    }

    printf("=========================================================================\n");
    printf("%-5s %-15s %-20s %-12s %-12s\n",
            "No.", "Kode", "Nama Buku", "Harga", "Stok");
    printf("=========================================================================\n");

    for(int i = 0; i < jumlahBuku; i++){
        printf("%-5d %-15s %-20s %-12d %-12d\n",
        i + 1,
        codeBuku[i],
        namaBuku[i],
        hargaBuku[i],
        stokBuku[i]);
    }
    printf("=========================================================================\n");
}

int main(){

    int pilih;

    while(1){
        printf("=====================================\n");
        printf("\t Sistem Perpustakaan\n");
        printf("=====================================\n");

        printf("1.Tambah Buku\n");
        printf("2.Tampilkan Buku\n");
        printf("3.Cari Buku\n");
        printf("4.Update Buku\n");
        printf("5.Hapus Buku\n");
        printf("6.Cari bedasarkan nama\n");
        printf("7.Pinjaman Buku\n");
        printf("8.Riwayat peminjaman\n");
        printf("9.Keluar\n");

        printf("Pilih Menu: ");
        scanf("%d", &pilih);
        getchar();

        switch(pilih){
            case 1:
                tambahBuku();
                break;

            case 2:
                TampilkanBuku();
                break;

            case 9:
                exit(0);
                break;
            default:
                printf("menu tidak valid\n");
                break;
        }
    }
    



    return 0;
}


