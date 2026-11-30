# Batu Gunting Kertas (Game-Batu-Gunting-Kertas)

Game **Batu Gunting Kertas berbasis terminal, dibuat dengan **C++ dan library ncurses**.
Proyek akhir mata kuliah **Dasar Pemrograman dan Algoritma** (S1 Sistem Informasi, Universitas Lampung).

> GAME BATU GUNTING KERTAS.

## Anggota Kelompok

| Nama | NPM | Tugas |
|---|---|---|
| Ali Taqi Al-Khur | [2617052046] | Sistem skor dan tampilan papan skor (`skor.cpp`) |
| Dzikri Abdillah | [2617052054] | Logika penentuan pemenang dan pilihan komputer (`logika`) |
| Fayqa Fayyaza Shuja Fathiya | [2617052063] | Tampilan menu utama, antarmuka ncurses, dan integrasi (`tampilan.cpp`) |

## Tentang Game

Pemain bertanding melawan komputer dalam permainan klasik **Batu Gunting Kertas** secara interaktif melalui terminal. 
Pemain memilih salah satu dari tiga opsi (**Batu**, **Gunting**, atau **Kertas**) pada setiap ronde, sementara komputer akan menghasilkan pilihan secara acak. Hasil setiap ronde langsung dihitung ke dalam sistem pencatatan **Menang**, **Kalah**, dan **Seri** hingga pemain memilih untuk mengakhiri permainan.

### Aturan

1. **Batu** mengalahkan **Gunting**.
2. **Gunting** mengalahkan **Kertas**.
3. **Kertas** mengalahkan **Batu**.
4. Jika pemain dan komputer memilih opsi yang sama, hasil ronde dinyatakan Seri.