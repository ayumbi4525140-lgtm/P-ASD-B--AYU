#include <iostream>
using namespace std;

struct Ayu {
    string nama;
    string alamat;
    int tahun_lahir;
    int tinggi;
    string pekerjaan;
    string nomor_sim;
    string masa_berlaku;
};

int main() {
    Ayu sim;

    cout << "Masukkan Nama: ";
    getline(cin, sim.nama);

    cout << "Masukkan Alamat: ";
    getline(cin, sim.alamat);

    cout << "Masukkan Tahun Lahir: ";
    cin >> sim.tahun_lahir;

    cout << "Masukkan Tinggi Badan (cm): ";
    cin >> sim.tinggi;
    cin.ignore(); // Membersihkan buffer

    cout << "Masukkan Pekerjaan: ";
    getline(cin, sim.pekerjaan);

    cout << "Masukkan Nomor SIM: ";
    getline(cin, sim.nomor_sim);

    cout << "Masukkan Masa Berlaku SIM: ";
    getline(cin, sim.masa_berlaku);


    cout << "\n===== DATA SIM =====" << endl;
    cout << "Nama            : " << sim.nama << endl;
    cout << "Alamat          : " << sim.alamat << endl;
    cout << "Tahun Lahir     : " << sim.tahun_lahir << endl;
    cout << "Tinggi Badan    : " << sim.tinggi << " cm" << endl;
    cout << "Pekerjaan       : " << sim.pekerjaan << endl;
    cout << "Nomor SIM       : " << sim.nomor_sim << endl;
    cout << "Masa Berlaku    : " << sim.masa_berlaku << endl;

}