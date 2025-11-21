#include <iostream>

using namespace std;

struct siswa{
    string nama;
    string sekolah;
    unsigned int nis;
};

int main()
{
    struct siswa siswa2;
    siswa2.nama = "ripaii";
    siswa2.sekolah = "BUNDA KANDUNG";
    siswa2.nis = 12345;

    cout << "==++ pendaftaran siswa baru ++==" << endl;
    cout << "nama ; ";
    getline(cin,siswa2.nama);

    cout <<"asal sekolah : ";
    getline(cin,siswa2.sekolah);

    cout <<"nis : ";
    cin >> siswa2.nis;

    cout << endl;

    cout << "saya bernama: " << siswa2.nama << endl;
    cout << "saya berasal dari sekolah: " << siswa2. sekolah << endl;
    cout << "nis saya adalah: " << siswa2.nis << endl;

    return 0;
}
