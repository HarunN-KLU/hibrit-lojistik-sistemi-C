# hibrit-lojistik-sistemi-C
C dilinde geliştirilmiş, paket takibi ve rota yönetimini optimize etmek için karma tablolar (zincirleme) ve grafik (DFS) veri yapılarını kullanan hibrit bir lojistik yönetim sistemi.
## Teknik Özellikler
Öğrenci numarası kriterlerine göre uygulanan algoritmalar:
*   **Hash Tablosu:** Tip A (Modulo) yöntemi kullanılarak paket indeksleme yapılmıştır.
*   **Çakışma Yönetimi:** Zincirleme (Chaining - Push to Front) yöntemi uygulanmıştır.
*   **Graf Yapısı:** Şehirler arası lojistik ağ, Komşuluk Listesi (Adjacency List) ile modellenmiştir.
*   **Rota Algoritması:** DFS (Depth-First Search) kullanılarak derinlemesine rota gezginliği sağlanmıştır.
## Proje Yapısı
*   `main.c`: Kullanıcı arayüzü ve ana döngü.
*   `lojistik.h`: Veri yapısı (struct) tanımları ve fonksiyon prototipleri.
*   `fonksiyonlar.c`: Hash ve Graf algoritmalarının implementasyonu.
## Çalıştırma
Projeyi GCC derleyicisi ile aşağıdaki komutu kullanarak derleyip çalıştırabilirsiniz:
```bash
gcc main.c fonksiyonlar.c -o LojistikSistemi
./LojistikSistemi
