#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    string sekolah;
    string ulang;
    do {
        cout << "Masukkan nama : ";
        cin >> nama;
        cout << "Masukkan sekolah : ";
        cin >> sekolah;
        cout << endl;
        cout << "Namamu adalah " << nama << endl;
        cout << "Sekolahmu adalah " << sekolah << endl;
        cout << "Apakah anda mau mengulang, tekan y atau Y : ";
        cin >> ulang;
        cout << endl;
    } while (ulang == "y" || ulang == "Y");
    
    system("pause");
    return 0;
}
