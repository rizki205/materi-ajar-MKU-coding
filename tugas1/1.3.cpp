#include <iostream>
using namespace std;

int main() {
    int totalDetik, jam, menit, detik;

    cout << "Masukkan total detik: ";
    cin >> totalDetik;

    jam = totalDetik / 3600;
    totalDetik %= 3600;

    menit = totalDetik / 60;
    detik = totalDetik % 60;

    cout << "Hasil konversi: " << jam << " jam, " << menit << " menit, " << detik << " detik." << endl;

    return 0;
}
