#include "lojistik.h"

// Tip A: Modulo Yontemi (Ogrenci no son rakam: 6)
unsigned int hashFonksiyonu(int anahtar) {
    return anahtar % TABLO_BOYUTU;
}

// Paket Ekleme (Zincirleme/Chaining - Cakisma 6 oldugu icin)
void paketEkle(Paket** tablo, int id, char* icerik) {
    int indeks = hashFonksiyonu(id);
    Paket* yeni = (Paket*)malloc(sizeof(Paket));
    yeni->paketID = id;
    strcpy(yeni->icerik, icerik);
    
    // Basa ekle (Chaining)
    yeni->sonraki = tablo[indeks];
    tablo[indeks] = yeni;

    // Bellek Raporu icin cikti
    printf("[BELLEK] Paket ID: %d -> Adres: %p | Indeks: %d\n", id, (void*)yeni, indeks);
}

void paketSorgula(Paket** tablo, int id) {
    int indeks = hashFonksiyonu(id);
    Paket* temp = tablo[indeks];
    while (temp != NULL) {
        if (temp->paketID == id) {
            printf("Paket Bulundu: %s\n", temp->icerik);
            return;
        }
        temp = temp->sonraki;
    }
    printf("Paket bulunamadi.\n");
}

// Graf Baglantisi Ekleme
void sehirEkle(Sehir* sehirler, int kaynak, int hedef) {
    Komsu* yeni = (Komsu*)malloc(sizeof(Komsu));
    yeni->sehirID = hedef;
    yeni->sonraki = sehirler[kaynak].komsular;
    sehirler[kaynak].komsular = yeni;
}

// DFS Gezinme (Sondan 2. rakam: 7)
void dfs(int v, Sehir* sehirler, int* ziyaretEdildi, int sehirSayisi) {
    ziyaretEdildi[v] = 1;
    printf("Ziyaret edilen sehir: %d - %s\n", sehirler[v].id, sehirler[v].isim);

    Komsu* temp = sehirler[v].komsular;
    while (temp != NULL) {
        if (!ziyaretEdildi[temp->sehirID]) {
            dfs(temp->sehirID, sehirler, ziyaretEdildi, sehirSayisi);
        }
        temp = temp->sonraki;
    }
}