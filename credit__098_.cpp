#include <iostream>
using namespace std;

int main()
 {
    int hargaHP, dp, tenor;
    int minimalDP, persentaseDP_int;
    double persentaseDP;
    double sukuBunga;
    int biayaAdmin;
    long long pokokPinjaman, totalBunga, totalPinjaman, angsuranPerBulan;
 
    cout << "=====================================" << endl;
    cout << "   SELAMAT DATANG DI PAK BILLI" << endl;
    cout << "       SIMULATOR KREDIT HP" << endl;
    cout << "=====================================" << endl;
    
    cout << "Masukkan Harga HP : ";
    cin >> hargaHP;
    
    if (hargaHP < 1000000) {
        cout << "Error: Harga HP minimal Rp 1.000.000!" << endl;
        return 0;
    }
    
    cout << "Masukkan Uang Muka : ";
    cin >> dp;
    
    minimalDP = hargaHP * 25 / 100;
    
    if (dp < minimalDP) {
        cout << "Maaf, DP minimal adalah Rp " << minimalDP << ". Pengajuan kredit ditolak." << endl;
        return 0;
    }
    
    persentaseDP = (double)(dp * 100) / hargaHP;
    persentaseDP_int = (int)persentaseDP;
    
    if (persentaseDP >= 25 && persentaseDP <= 40) {
        sukuBunga = 2.5;
        biayaAdmin = 50000;
    } else if (persentaseDP >= 41 && persentaseDP <= 60) {
        sukuBunga = 1.5;
        biayaAdmin = 0;
    } else if (persentaseDP >= 61 && persentaseDP <= 99) {
        sukuBunga = 0.5;
        biayaAdmin = 0;
    } else if (persentaseDP == 100) {
        sukuBunga = 0.0;
        biayaAdmin = 0;
    } else {
        sukuBunga = 0.0;
        biayaAdmin = 0;
    }
  
    cout << "\n--- ANALISIS KREDIT ANDA ---" << endl;
    cout << "Harga Barang    : Rp " << hargaHP << endl;
    cout << "Uang Muka (DP)  : Rp " << dp << " (" << persentaseDP_int << "%)" << endl;
    
    if (persentaseDP >= 25 && persentaseDP <= 40) {
        cout << "Kategori DP     : DP 25% - 40%" << endl;
    } else if (persentaseDP >= 41 && persentaseDP <= 60) {
        cout << "Kategori DP     : DP 41% - 60%" << endl;
    } else if (persentaseDP >= 61 && persentaseDP <= 99) {
        cout << "Kategori DP     : DP 61% - 99%" << endl;
    } else if (persentaseDP == 100) {
        cout << "Kategori DP     : DP 100% (Lunas)" << endl;
    }
    
    cout << "Suku Bunga      : " << sukuBunga << "% per bulan" << endl;
    cout << "Biaya Admin     : Rp " << biayaAdmin << endl;
    
    do {
        cout << "\nMasukkan Tenor (bulan, kelipatan 3): ";
        cin >> tenor;
        
        if (tenor % 3 != 0)
         {
            cout << "Input tidak valid! Tenor harus kelipatan 3." << endl;
        }
    } while (tenor % 3 != 0);
    
    pokokPinjaman = (hargaHP - dp) + biayaAdmin;
    totalBunga = pokokPinjaman * (sukuBunga / 100) * tenor;
    totalPinjaman = pokokPinjaman + totalBunga;
    angsuranPerBulan = totalPinjaman / tenor;
    
    cout << "\n--- RINCIAN ANGSURAN ---" << endl;
    cout << "Pokok Pinjaman  : Rp " << pokokPinjaman << endl;
    cout << "Total Bunga     : Rp " << totalBunga << endl;
    cout << "Total Pinjaman  : Rp " << totalPinjaman << endl;
    cout << "Angsuran/Bulan  : Rp " << angsuranPerBulan << " (selama " << tenor << " bulan)" << endl;
    cout << "=====================================" << endl;
    cout << "Terima kasih telah berbelanja!" << endl;
    cout << "=====================================" << endl;
    
    return 0;
}