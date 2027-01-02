# IoT pengukuran kelembapan tanah

## Deskripsi
Sistem pemantauan kelembapan media tanam secara real-time berbasis NodeMCU ESP8266 dan Blynk. Proyek ini dikembangkan sebagai bagian dari program kerja KKN intradisiplin dengan proker lain, yaitu pembuatan hidroponik.

## Manfaat
Proyek ini diharapkan dapat membantu untuk memudahkan proses pengecekan media tanam melalui smartphone. Selain itu, proyek ini juga menjadi sarana penerapan teknologi tepat guna di masyarakat.

## Alat dan bahan
| Alat dan bahan | Keterangan |
| --- | --- |
| NodeMCU ESP8266 | Microcontroller dengan modul Wi-Fi |
| Sensor kelembapan tanah + modul komparator | Mendeteksi kelembapan media tanam |
| Blynk | Interface pemantauan data |
| Kabel jumper | Koneksi rangkaian |
| Modul relay | Saklar |
| Pompa air mini DC | Aktuator |
| Baterai 9v | Catu daya untuk pompa |

## Rangkaian
![Skema Rangkaian IoT](./images/rangkaian_iot.jpg)

## Dokumentasi
Hasil dokumentasi:\
<img src="./images/proker.jpeg" width="350">

## Kendala
Pada tahap pengujian, fitur penyiraman otomatis belum dapat berfungsi karena pompa air gagal menyala. Setelah dilakukan evaluasi dari skema rangkaian yang digunakan, terdapat beberapa kemungkinan penyebab teknis:
- Tegangan Suplai Relay Tidak Mencukupi
- Arus Baterai 9V Terlalu Kecil
Karena keterbatasan waktu dan biaya, fitur penyiraman dinonaktifkan sementara agar sistem pemantauan tetap berjalan.
