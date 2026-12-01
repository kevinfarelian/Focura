#include <iostream>
#include <string>
using namespace std;

int main() {
    int pilihan;
    int target = 0;
    int totalBelajar = 0;

    string arrPelajaran[50];
    string arrHari[50];
    string arrJam[50];
    int arrDurasi[50];
    string arrMetode[50];
    int arrIstirahat[50];
    int arrSesi[50];
    int jumlahJadwal = 0; 
    

    string arrPrioritas[50];
    int jumlahPelajaran = 0;

    do {
        cout << "\n===== STUDY TRACKER =====" << endl;
        cout << "1. Lihat Jadwal Belajar" << endl;
        cout << "2. Tambah Jadwal Belajar" << endl;
        cout << "3. Atur Target Belajar" << endl;
        cout << "4. Catat Waktu Belajar" << endl;
        cout << "5. Lihat Progress Belajar" << endl;
        cout << "6. Statistik Belajar" << endl;
        cout << "7. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "\n=== JADWAL BELAJAR ===" << endl;
            if (jumlahJadwal == 0) {
                cout << "Belum ada jadwal yang ditambahkan." << endl;
            } else {
                for (int i = 0; i < jumlahJadwal; i++) {
                    int totalMenit = arrDurasi[i] * arrSesi[i];
                    cout << i + 1 << ". " <<arrHari[i] << " (" << arrJam[i] << ") - "
                         << arrPelajaran[i] << endl;
                    cout << "    Metode    : " << arrMetode[i] << " (" << arrSesi[i] << " sesi)" << endl;
                    cout << "    Rincian   : " << arrDurasi[i] << " menit belajar, "
                         << arrIstirahat[i] << " menit istirahat (Total belajar: "
                         << totalMenit << " menit)" << endl;
                }
            }
        }
        else if (pilihan == 2) {
            cout << "\n--- TAMBAH JADWAL & METODE BELAJAR ---" << endl;
            if (jumlahJadwal < 50) {
                cin.ignore(); 
                cout << "Mata pelajaran: ";
                getline(cin, arrPelajaran[jumlahJadwal]); 

                cout << "Hari: ";
                getline(cin, arrHari[jumlahJadwal]);

                cout << "Jam (contoh 19.00): ";
                getline(cin, arrJam[jumlahJadwal]);

                cout << "\nPilih Metode Belajar:" << endl;
                cout << "1. Pomodoro (25 menit belajar & 5 menit istirahat)" << endl;
                cout << "2. Custom (Atur sendiri durasi belajar & istirahat)" << endl;
                cout << "Pilih (1/2): ";
                int metode;
                cin >> metode;

                if (metode == 1) {
                    arrMetode[jumlahJadwal] = "Pomodoro";
                    arrDurasi[jumlahJadwal] = 25;
                    arrIstirahat[jumlahJadwal] = 5;
                    
                    cout << "Jumlah sesi belajar: ";
                    cin >> arrSesi[jumlahJadwal];
                    

                    cout << "Metode Pomodoro dipilih: "
                         << arrSesi[jumlahJadwal] << " sesi ("
                         << arrDurasi[jumlahJadwal] << " menit belajar, "
                         << arrIstirahat[jumlahJadwal] << " menit istirahat). " << endl;
                }else {
                    arrMetode[jumlahJadwal] = "Custom";
                    cout << "Durasi belajar per sesi (menit): ";
                    cin >> arrDurasi[jumlahJadwal];
                    
                    cout << "Durasi istirahat per sesi (menit): ";
                    cin >> arrIstirahat[jumlahJadwal];

                    cout << "Jumlah sesi belajar: ";
                    cin >> arrSesi[jumlahJadwal];

                    int totalDurasiBelajar = arrDurasi[jumlahJadwal] * arrSesi[jumlahJadwal];
                    if (totalDurasiBelajar > 300) {
                        cout << "Peringatan: Total jadwal belajarmu lebih dari 5 jam. Jangan lupa manfaatkan waktu istirahat" << endl;
                    }
                }

                cout << "\nJadwal berhasil ditambahkan!" << endl;
                jumlahJadwal++; 
            } else {
                cout << "Kapasitas jadwal penuh!" << endl;
            }
        }
        else if (pilihan == 3) {
            cout << "\nMasukkan target belajar (menit): ";
            cin >> target;
            cout << "Target berhasil diatur!" << endl;
        }
        else if (pilihan == 4) {
            int waktuBaru;
            cout << "\nMasukkan waktu yang sudah digunakan untuk belajar: ";
            cin >> waktuBaru;
            
            if (waktuBaru > 300) {
                cout << "Peringatan: Sesi belajar ini sangat panjang! Jangan lupa regangkan otot dan istirahatkan mata." << endl;
            }
            
            totalBelajar = totalBelajar + waktuBaru;
            cout << "Waktu belajar berhasil dicatat!" << endl;
        }
        else if (pilihan == 5) {
            cout << "\n===== PROGRESS BELAJAR =====" << endl;
            cout << "Target: " << target << " menit" << endl;
            cout << "Sudah belajar: " << totalBelajar << " menit" << endl;

            if (target > 0) {
                int progress = (totalBelajar * 100) / target;
                cout << "Progress: " << progress << "%" << endl;
            } else {
                cout << "Silakan atur target terlebih dahulu." << endl;
            }
        }
        else if (pilihan == 6) { 
            int totalRencana = 0;
            int totalSesi = 0;

            for (int i = 0; i < jumlahJadwal; i++ {
                totalRencana += arrDurasi[i] * arrSesi[i];
                totalSesi += arrSesi[i];
            }

            cout << "\n===== STATISTIK BELAJAR =====" << endl;
            cout << "Jumlah jadwal: " << jumlahJadwal << endl;
            cout << "Total sesi belajar: " << totalSesi << endl;
            cout << "Total rencana belajar: " << totalRencana << " menit" << endl;
            cout << "Total waktu belajar: " << totalBelajar << " menit" << endl;
        }
            
        else if (pilihan == 7) {
            cout << "\nTerima kasih telah menggunakan Study Tracker!" << endl;
        }
        else {
            cout << "Pilihan tidak tersedia!" << endl;
        }

    } while (pilihan != 7);

    return 0;
}
