#include "lojistik.h"

int main() {
    // Hash Tablosu Hazırligi
    Paket* tablo[TABLO_BOYUTU] = {NULL};

    // Graf (Şehirler) Hazırligi
    int sehirSayisi = 5;
    Sehir sehirler[5] = {
        {0, "Istanbul", NULL}, {1, "Ankara", NULL}, 
        {2, "Izmir", NULL}, {3, "Bursa", NULL}, {4, "Antalya", NULL}
    };

    // Baglantilari ekle
    sehirEkle(sehirler, 0, 1); // Istanbul-Ankara
    sehirEkle(sehirler, 0, 3); // Istanbul-Bursa
    sehirEkle(sehirler, 1, 2); // Ankara-Izmir
    sehirEkle(sehirler, 3, 4); // Bursa-Antalya

    int secim, id;
    char icerik[50];

    while (1) {
        printf("\n--- LOJISTIK SISTEMI ---\n");
        printf("1. Paket Ekle\n2. Paket Sorgula\n3. Rota Gezgin (DFS)\n4. Cikis\nSeciminiz: ");
        scanf("%d", &secim);

        if (secim == 1) {
            printf("Paket ID ve Icerik girin: ");
            scanf("%d %s", &id, icerik);
            paketEkle(tablo, id, icerik);
        } else if (secim == 2) {
            printf("Sorgulanacak ID: ");
            scanf("%d", &id);
            paketSorgula(tablo, id);
        } else if (secim == 3) {
            int ziyaretEdildi[5] = {0};
            printf("DFS Baslatiliyor (Merkez: Istanbul)...\n");
            dfs(0, sehirler, ziyaretEdildi, 5);
        } else {
            break;
        }
    }
    return 0;
}