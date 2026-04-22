# Telefon Rehberi Uygulaması

Bu çalışma, C dilinde temel dosya işlemlerini ve yapı (struct) kullanımını içeren başlangıç seviyesinde bir konsol uygulamasıdır.

## İşlevler
*   **Kayıt Ekleme:** Kullanıcıdan alınan isim, soyisim ve numara bilgilerini `data.txt` dosyasına kaydeder.
*   **Listeleme:** Dosyada kayıtlı tüm verileri terminal ekranında tablo halinde listeler.
*   **Arama:** Girilen isme göre dosya içerisinde eşleşen kayıtları bulur ve ekrana basar.

## Teknik Detaylar
*   **Dosya Yönetimi:** Veriler `data.txt` dosyasında metin formatında tutulmaktadır.
*   **Modüler Yapı:** Proje mantığı `main.c`, `rehber.c` ve `rehber.h` dosyalarına bölünerek yönetilmiştir.
*   **Veri Yapısı:** Kayıtlar için `char` dizilerinden oluşan bir `struct` (user) kullanılmıştır.
*   **Kontrol Mekanizması:** Dosya açma hataları ve girdi uzunlukları (buffer sınırı) için basit kontroller eklenmiştir.

## Derleme ve Çalıştırma
GCC derleyicisi ile şu komutu kullanarak projeyi derleyebilirsiniz:
`gcc main.c rehber.c -o rehber`

Ardından `./rehber` komutu ile uygulamayı başlatabilirsiniz.