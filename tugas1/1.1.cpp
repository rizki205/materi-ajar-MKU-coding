#include <iostream>
using namespace std;
int main() {
	//int=bilang
	//char=karakter
	//varchar=karakter panjang
	//string=kata
	//float=bilangan koma
    string nama, alamat, kampus, prodi;
    int usia;

    cout << "Halo, siapa namamu? ";
    cin>>nama;
    
    cout << "Berapa usiamu? ";
    cin >> usia;
    
    cout << "Dimanakah tempat tinggalmu? ";
    cin>>alamat;

    cout << "Dimanakah tempat kuliahmu? ";
    cin>>kampus;

    cout << "Program studimu apa? ";
    cin>>prodi;

    cout << "Hallo " << nama << ", senang berteman denganmu. Usiamu sekarang sudah " << usia << " tahun ya? Makin keren aja kamu, apalagi sekarang kamu kuliah di " << kampus << " di program studi " << prodi << ". Rumah kamu di " << alamat << "? Kapan-kapan kita pergi sama-sama ya ke kampus? Aku juga mahasiswa " << kampus << "." << endl;

    return 0;
}
