#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

#define phi 3.14

void namaAnggota()
{
    printf("||====================================================================||\n");
    printf("||                            KELOMPOK 12                             ||\n");
    printf("||====================================================================||\n");
    printf("|| I Gusti Putu Ngurah Diandra Aresta Pramana Putra       (2505551106)||\n");
    printf("|| I Made Mogiyana Sugesta                                (2505551129)||\n");
    printf("|| Frans Andaryadi Bangun                                 (2505551092)||\n");
    printf("|| Ni Luh Angelina Nadia                                  (2505551012)||\n");
    printf("|| Carene Ozora Patricia                                  (2505551093)||\n");
    printf("|| I Putu Satya Prawira Artawan                           (2505551149)||\n");
    printf("|| I Nyoman Adi Dharma Wijaya                             (2505551065)||\n");
    printf("||====================================================================||\n");

    system("pause");
    system("cls");
}

void menuPilihan()
{
    printf("||============================================================||\n");
    printf("||                   PILIHAN BANGUN RUANG                     ||\n");
    printf("||============================================================||\n");
    printf("|| 1. Tabung                                                  ||\n");
    printf("|| 2. Bola                                                    ||\n");
    printf("|| 3. Limas Segiempat                                         ||\n");
    printf("|| 4. Prisma Segitiga                                         ||\n");
    printf("|| 5. Kerucut                                                 ||\n");
    printf("||============================================================||\n");
}

double volumeTabung(double jrJR, double t) { return phi * jrJR * jrJR * t; }
double luasTabung(double jrJR, double t) { return 2 * phi * jrJR * (jrJR + t); }

double volumeBola(double jrJR) { return 4 * phi * jrJR * jrJR * jrJR / 3; }
double luasBola(double jrJR) { return 4 * phi * jrJR * jrJR; }

double volumeLimasSegiempat(double luasAlas, double t) { return (luasAlas * t) / 3; }
double luasLimasSegiempat(double luasAlas, double luasSisiTegak) { return luasAlas + 4 * luasSisiTegak; }

double volumePrismaSegitiga(double luasAlas, double tPrisma) { return luasAlas * tPrisma; }
double luasPrismaSegitiga(double luasAlas, double kllAlas, double tPrisma) { return 2 * luasAlas + kllAlas * tPrisma; }

double volumeKerucut(double jrJR, double t) { return (phi * jrJR * jrJR * t) / 3; }
double luasKerucut(double jrJR, double garisPelukis) { return phi * jrJR * (jrJR + garisPelukis); }


// ======================= Input Double dengan Enter Dua Kali ======================
double inputDouble(const char *pesan)
{
    char buffer[100];
    double angka;
    int validInput;
    int enterCount = 0;

    while (1)
    {
        printf("%s", pesan);

        if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        {
            printf("| Error: Gagal membaca input.\n");
            continue;
        }

        // Jika pengguna tekan Enter tanpa isi apa-apa
        if (buffer[0] == '\n')
        {
            enterCount++;
            if (enterCount >= 2)
            {
                printf("| Anda menekan Enter dua kali! Mengulang input...\n\n");
                enterCount = 0;
            }
            else
            {
                printf("| Input tidak boleh kosong! Tekan lagi jika ingin ulang.\n");
            }
            continue;
        }

        enterCount = 0; // reset hitungan Enter jika user ketik sesuatu

        validInput = sscanf(buffer, "%lf", &angka);
        if (validInput != 1)
        {
            printf("| Error: Input tidak valid! Masukkan angka yang benar.\n");
            continue;
        }

        return angka;
    }
}

// ======================= Input Integer Biasa ======================
int inputIntNew(const char *pesan)
{
    char buffer[100];
    int angka;
    int validInput;
    do
    {
        printf("%s", pesan);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        {
            printf("| Error: Input tidak valid!\n");
            continue;
        }

        if (buffer[0] == '\n')
        {
            printf("| Error: Input tidak boleh kosong! Masukkan angka yang benar.\n");
            continue;
        }

        validInput = sscanf(buffer, "%d", &angka);
        if (validInput != 1)
        {
            printf("| Error: Input tidak valid! Masukkan angka yang benar.\n");
        }
    } while (validInput != 1);
    return angka;
}


// ======================= MAIN PROGRAM ======================
int main()
{
    char ulangProgram = 'y';

    while (ulangProgram == 'y' || ulangProgram == 'Y')
    {
        int pilihan;
        char melanjutkan = 'Y';

        namaAnggota();
        menuPilihan();

        while (melanjutkan == 'Y')
        {
            double jrJR, t, luasAlas, luasSisiTegak, tPrisma, kllAlas, garisPelukis;
            double luas = 0, volume = 0;

            pilihan = inputIntNew("Pilihan Bangun Ruang yang Akan Dihitung: ");
            if (pilihan < 1 || pilihan > 5)
            {
                printf("Input yang diberikan tidak valid, Masukkan ulang angka 1-5! \n");
                continue;
            }

            switch (pilihan)
            {
            case 1:
                jrJR = inputDouble("Masukkan jari-jari: ");
                t = inputDouble("Masukkan tinggi: ");
                volume = volumeTabung(jrJR, t);
                luas = luasTabung(jrJR, t);
                break;

            case 2:
                jrJR = inputDouble("Masukkan jari-jari: ");
                volume = volumeBola(jrJR);
                luas = luasBola(jrJR);
                break;

            case 3:
                luasAlas = inputDouble("Masukkan luas alas: ");
                t = inputDouble("Masukkan tinggi: ");
                luasSisiTegak = inputDouble("Masukkan luas sisi tegak: ");
                volume = volumeLimasSegiempat(luasAlas, t);
                luas = luasLimasSegiempat(luasAlas, luasSisiTegak);
                break;

            case 4:
                luasAlas = inputDouble("Masukkan luas alas: ");
                tPrisma = inputDouble("Masukkan tinggi prisma: ");
                kllAlas = inputDouble("Masukkan keliling alas: ");
                volume = volumePrismaSegitiga(luasAlas, tPrisma);
                luas = luasPrismaSegitiga(luasAlas, kllAlas, tPrisma);
                break;

            case 5:
                jrJR = inputDouble("Masukkan jari-jari: ");
                t = inputDouble("Masukkan tinggi: ");
                garisPelukis = inputDouble("Masukkan garis pelukis: ");
                volume = volumeKerucut(jrJR, t);
                luas = luasKerucut(jrJR, garisPelukis);
                break;
            }

            printf("Hasil Perhitungan Volume Adalah: %.3f\n", volume);
            printf("Hasil Perhitungan Luas Adalah: %.3f\n", luas);

            do
            {
                printf("Ingin Melanjutkan Menghitung? (Y/N): ");
                char buffer[10];
                if (fgets(buffer, sizeof(buffer), stdin) == NULL)
                {
                    melanjutkan = 'N';
                    break;
                }
                sscanf(buffer, "%c", &melanjutkan);
                melanjutkan = toupper(melanjutkan);
                if (melanjutkan != 'Y' && melanjutkan != 'N')
                {
                    printf("Input tidak valid, masukkan Y atau N!\n");
                }
            } while (melanjutkan != 'Y' && melanjutkan != 'N');

            printf("\n");
        }

        // Tanya ulang program
        char a[255];
        printf("Apakah Anda ingin mengulang program? (y/n): ");
        while (1)
        {
            if (fgets(a, sizeof(a), stdin) == NULL)
            {
                printf("Input tidak valid, silahkan ulangi kembali: ");
                continue;
            }

            a[strcspn(a, "\n")] = 0;
            if ((a[0] == 'y' || a[0] == 'Y') && strlen(a) == 1)
            {
                printf("Anda memilih untuk mengulang program\n\n");
                ulangProgram = 'y';
                break;
            }
            else if ((a[0] == 'n' || a[0] == 'N') && strlen(a) == 1)
            {
                printf("Anda memilih untuk keluar dari program\n");
                ulangProgram = 'n';
                break;
            }
            else
            {
                printf("Input tidak valid, silahkan ulangi kembali: ");
            }
        }
    }

    printf("Terima Kasih\n");
    return 0;
}
