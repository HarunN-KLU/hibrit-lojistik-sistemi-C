#ifndef LOJISTIK_H
#define LOJISTIK_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLO_BOYUTU 10

// Paket yapisi (Hash Table - Zincirleme/Chaining)
typedef struct Paket {
    int paketID;
    char icerik[50];
    struct Paket* sonraki; 
} Paket;

// Graf yapisi (Komsuluk Listesi)
typedef struct Komsu {
    int sehirID;
    struct Komsu* sonraki;
} Komsu;

typedef struct Sehir {
    int id;
    char isim[50];
    Komsu* komsular;
} Sehir;

// Fonksiyonlar
unsigned int hashFonksiyonu(int anahtar);
void paketEkle(Paket** tablo, int id, char* icerik);
void paketSorgula(Paket** tablo, int id);
void sehirEkle(Sehir* sehirler, int kaynak, int hedef);
void dfs(int v, Sehir* sehirler, int* ziyaretEdildi, int sehirSayisi);

#endif