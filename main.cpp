#include <iostream>
#include <string>
using namespace std;

// Fungsi menampilkan menu tiket
int menuTiket() {
    cout << "==================================" << endl;
    cout << "       PROGRAM PEMESANAN BUS      " << endl;
    cout << "==================================" << endl;
    cout << "1. Malang - Surabaya" << endl;
    cout << "   Harga : Rp 35000" << endl;
    cout << "2. Malang - Pasuruan" << endl;
    cout << "   Harga : Rp 20000" << endl;
    cout << "3. Malang - Jombang" << endl;
    cout << "   Harga : Rp 25000" << endl;
    cout << "==================================" << endl;

    return 0;
}

// Fungsi menghitung total pembelian
int hitungTotal(int harga, int jumlah) {
    return harga * jumlah;
}

// Fungsi menghitung diskon
int hitungDiskon(int total) {
    if (total >= 100000) {
        return total * 1 / 100;
    } else {
        return 0;
    }
}

int main() {
    const int MAKS = 100;

    int pilihan, jumlah, harga;
    int total, diskon, bayar;
    int jumlahTransaksi = 0;
    int totalPendapatan = 0;
    char ulang;

    // Array tujuan dan harga
    string daftarTujuan[3] = {
        "Malang - Surabaya",
        "Malang - Pasuruan",
        "Malang - Jombang"
    };

    int daftarHarga[3] = {
        35000, 20000, 25000
    };

    // Array riwayat pemesanan
    string riwayatTujuan[MAKS];
    int riwayatJumlah[MAKS];
    int riwayatHarga[MAKS];
    int riwayatTotal[MAKS];
    int riwayatDiskon[MAKS];
    int riwayatBayar[MAKS];

    do {
        menuTiket();

        cout << "Pilih tujuan (1-3) : ";
        cin >> pilihan;

        if (pilihan < 1 || pilihan > 3) {
            cout << "Pilihan tidak tersedia!" << endl;
        } else {
            string tujuan = daftarTujuan[pilihan - 1];
            harga = daftarHarga[pilihan - 1];

            cout << "Jumlah penumpang : ";
            cin >> jumlah;

            if (jumlah <= 0) {
                cout << "Jumlah penumpang tidak valid!" << endl;
            } else {
                // Menghitung pembayaran
                total = hitungTotal(harga, jumlah);
                diskon = hitungDiskon(total);
                bayar = total - diskon;

                // Menyimpan transaksi
                riwayatTujuan[jumlahTransaksi] = tujuan;
                riwayatJumlah[jumlahTransaksi] = jumlah;
                riwayatHarga[jumlahTransaksi] = harga;
                riwayatTotal[jumlahTransaksi] = total;
                riwayatDiskon[jumlahTransaksi] = diskon;
                riwayatBayar[jumlahTransaksi] = bayar;

                jumlahTransaksi++;
                totalPendapatan += bayar;

                // Menampilkan struk
                cout << endl;
                cout << "========== STRUK TIKET ==========" << endl;
                cout << "Tujuan           : " << tujuan << endl;
                cout << "Harga tiket      : Rp " << harga << endl;
                cout << "Jumlah penumpang : " << jumlah << endl;
                cout << "Total pembelian  : Rp " << total << endl;
                cout << "Diskon 1%        : Rp " << diskon << endl;
                cout << "Total pembayaran: Rp " << bayar << endl;
                cout << "=================================" << endl;
            }
        }

        if (jumlahTransaksi < MAKS) {
            cout << endl;
            cout << "Pesan tiket lagi? (y/n) : ";
            cin >> ulang;
        } else {
            cout << "Batas pemesanan tercapai!" << endl;
            ulang = 'n';
        }

    } while ((ulang == 'y' || ulang == 'Y') &&
             jumlahTransaksi < MAKS);

    // Menampilkan daftar pemesanan
    cout << endl;
    cout << "========= DAFTAR PEMESANAN =========" << endl;

    for (int i = 0; i < jumlahTransaksi; i++) {
        cout << "Pemesanan ke-" << i + 1 << endl;
        cout << "Tujuan           : " << riwayatTujuan[i] << endl;
        cout << "Harga tiket      : Rp " << riwayatHarga[i] << endl;
        cout << "Jumlah penumpang : " << riwayatJumlah[i] << endl;
        cout << "Total pembelian  : Rp " << riwayatTotal[i] << endl;
        cout << "Diskon           : Rp " << riwayatDiskon[i] << endl;
        cout << "Total pembayaran : Rp " << riwayatBayar[i] << endl;
        cout << "------------------------------------" << endl;
    }

    // Rekap transaksi
    cout << endl;
    cout << "========= REKAP TRANSAKSI =========" << endl;
    cout << "Jumlah transaksi : " << jumlahTransaksi << endl;
    cout << "Total pendapatan : Rp " << totalPendapatan << endl;
    cout << "===================================" << endl;

    cout << "Terima kasih telah memesan tiket!" << endl;

    return 0;
}
