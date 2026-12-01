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
    int jumlahPelajaran = 0;

    string arrDaftarPelajaran[50];
    string arrPrioritasPelajaran[50];

    string arrAktivitas[50];
    string arrTanggalAktivitas[50];
    int arrWaktuAktivitas[50];
    int jumlahAktivitas = 0;

    string arrTugas[50];
    string arrDeadline[50];
    bool arrStatusTugas[50] = {false};
    int jumlahTugas = 0;

    do {
        cout << "\n===== STUDY TRACKER =====" << endl;
        cout << "1. Lihat Jadwal Belajar" << endl;
        cout << "2. Tambah Jadwal Belajar" << endl;
        cout << "3. Atur Target Belajar" << endl;
        cout << "4. Catat Waktu Belajar" << endl;
        cout << "5. Lihat Progress Belajar" << endl;
        cout << "6. Statistik Belajar" << endl;
        cout << "7. Tambah dan Tandai Tugas " << endl;
        cout << "8. Pengingat Tugas dan Belajar" << endl;
        cout << "9. Riwayat Aktivitas Belajar" << endl;
        cout << "10. Keluar" << endl;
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
                    cout << "    Prioritas : " << arrPrioritasPelajaran[i] << endl;
                }
            }
        }
        else if (pilihan == 2) {
            cout << "\n--- TAMBAH JADWAL & METODE BELAJAR ---" << endl;
            if (jumlahJadwal < 50) {
                cin.ignore(); 
                cout << "Mata pelajaran: ";
                getline(cin, arrPelajaran[jumlahJadwal]); 
                
                bool sudahAda = false;

                for (int i = 0; i < jumlahPelajaran; i++) {
                    if (arrDaftarPelajaran[i] == arrPelajaran[jumlahJadwal]) {
                        sudahAda = true;
                        break;
                    }
                }
                
                if (!sudahAda && jumlahPelajaran < 50) {
                    arrDaftarPelajaran[jumlahPelajaran] = arrPelajaran[jumlahJadwal];
                
                    cout << "Prioritas pelajaran (Urgent/Sedang/Santai): ";
                    getline(cin, arrPrioritasPelajaran[jumlahPelajaran]);
                
                    jumlahPelajaran++;
                }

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
            if (jumlahAktivitas < 50) {
                cin.ignore();

                cout << "\n===== CATAT AKTIVITAS BELAJAR =====" << endl;

                cout << "Nama aktivitas / mata pelajaran: ";
                getline(cin, arrAktivitas[jumlahAktivitas]);

                cout << "Tanggal belajar (DD-MM-YYYY): ";
                getline(cin, arrTanggalAktivitas[jumlahAktivitas]);

                cout << "Waktu belajar (menit): ";
                cin >> arrWaktuAktivitas[jumlahAktivitas];

                int waktuBaru = arrWaktuAktivitas[jumlahAktivitas];

                if (waktuBaru > 300) {
                    cout << "Peringatan: Sesi belajar ini sangat panjang! "
                        << "Jangan lupa istirahat." << endl;
                }

                totalBelajar += waktuBaru;
                jumlahAktivitas++;

                cout << "Aktivitas belajar berhasil disimpan!" << endl;
            } else {
                cout << "Kapasitas aktivitas belajar penuh!" << endl;
            }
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

            for (int i = 0; i < jumlahJadwal; i++) {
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
            cout << "\n===== Tugas =====" << endl;
            cout << "1. Tambah Tugas" << endl;
            cout << "2. Tandai Tugas Selesai" << endl;
            cout << "pilih menu: ";
            int subpilihan;
            cin >> subpilihan;
            if (subpilihan == 1) {
                if (jumlahTugas < 50) {
                    cin.ignore();
                    cout << "Masukkan nama Tugas: ";
                    getline(cin, arrTugas[jumlahTugas]);
                    cout << "Deadline (contoh: Besok, 2hari lagi, 1 minggu lagi): ";
                    getline(cin, arrDeadline[jumlahTugas]);
                    jumlahTugas++;
                    cout << "Tugas berhasil ditambahkan!" << endl;
                } else {
                    cout << "Kapasitas tugas penuh!" << endl;
                }
            } else if (subpilihan == 2) {
                if (jumlahTugas == 0) {
                    cout << "Belum ada tugas yang ditambahkan." << endl;
                } else {
                    for (int i = 0; i < jumlahTugas; i++) {
                        cout << i + 1 << ". " << arrTugas[i]
                             << " (Deadline: " << arrDeadline [i] << ") - "
                             << (arrStatusTugas[i] ? "Selesai" : "Belum Selesai") << endl;
                    }
                    int nomorTugas;
                    cout << "Masukkan Nomor Tugas Yang Sudah Selesai: ";
                    cin >> nomorTugas;
                    if (nomorTugas >= 1 && nomorTugas <= jumlahTugas) {
                        arrStatusTugas[nomorTugas - 1] = true;
                        cout << "Tugas berhasil ditandai sebahgai selesai!" << endl;
                    } else {
                        cout << "Nomor tugas tidak valid!" << endl;
                    }
                }
            }
        }
        else if (pilihan == 8) {
            cout << "\n===== pengingat =====" << endl;

            cout << "[Status Belajar Hari ini]" << endl;
            if (totalBelajar == 0) {
                cout << "PERINGATAN: Kamu belum belajar Hari ini! Ayo mulai belajar!" << endl;
            } else if (target > 0 && totalBelajar < target) {
                cout << "peringatan: kamu baru belajar " << totalBelajar << " menit. Kurang " 
                     << (target - totalBelajar) << " menit lagi untuk target hari ini." << endl;
            } else {
                cout << "Selamat! target belajar kamu sudah tercapai " << totalBelajar << " menit hari ini." << endl;
            }
            cout << "\n[Tugas belum selesai]" << endl;
            int tugasbelumselesai = 0;
            for (int i = 0; i < jumlahTugas; i++) {
                if (!arrStatusTugas[i]) {
                    cout << "- " << arrTugas[i] << " (Deadline:  " << arrDeadline[i] << ")" << endl;
                    tugasbelumselesai++;
                }
            }
            if (tugasbelumselesai == 0) {
                cout << "Tidak ada tugas yang belum selesai." << endl;
            } else {
                cout << "Total tugas yang belum selesai: " << tugasbelumselesai << " tugas. ayo selesaikan segera!" << endl;
            }
            
        }

        else if (pilihan == 9) {
            cout << "\n===== RIWAYAT AKTIVITAS BELAJAR =====" << endl;

            if (jumlahAktivitas == 0) {
                cout << "Belum ada aktivitas belajar yang dicatat." << endl;
            } else {
                for (int i = 0; i < jumlahAktivitas; i++) {
                    cout << "\nAktivitas ke-" << i + 1 << endl;
                    cout << "Nama Aktivitas : " << arrAktivitas[i] << endl;
                    cout << "Tanggal        : " << arrTanggalAktivitas[i] << endl;
                    cout << "Durasi Belajar : " << arrWaktuAktivitas[i]
                        << " menit" << endl;
                }

                cout << "\nTotal aktivitas: " << jumlahAktivitas << endl;
                cout << "Total waktu belajar: " << totalBelajar << " menit" << endl;
            }
        }
            
        else if (pilihan == 10) {
            cout << "\nTerima kasih telah menggunakan Study Tracker!" << endl;
        }
        else {
            cout << "Pilihan tidak tersedia!" << endl;
        }

    } while (pilihan != 10);

    return 0;
}
