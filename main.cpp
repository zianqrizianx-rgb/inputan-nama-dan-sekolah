#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, sekolah;
    char ulang;

    do {
        cout << "Masukkan nama: ";
        getline(cin, nama);

        cout << "Masukkan sekolah: ";
        getline(cin, sekolah);

        cout << "\nNama kamu adalah: " << nama << endl;
        cout << "Sekolah kamu adalah: " << sekolah << endl;

        cout << "\nApakah ingin mengulang? (Y/T): ";
        cin >> ulang;
        cin.ignore(10000, '\n');

        cout << endl;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "Terima kasih sudah menggunakan program ini.\n";

    return 0;
}
