//Library
#include<iostream>
using namespace std;
//Deklarasi Global
    float p,l;

//Implementasi Prosedur & Fungsi
//Fungsi untuk menerima input dari user
void Input(){
    cout << "Masukkan Panjang : " ;
    cin >> p;
    cout << "Masukkan Lebar : " ;
    cin >> l;
}

float LuasPersegi(float x, float y){
    return x*y;
}
//Fungsi untuk menjumlahkan tiga angka
int Jumlah(int a, int b, int c){
    return a+b+c;
}

void Output (){
    cout << "Hasilnya = " << LuasPersegi(p,l) << endl;
}
//Program Utama
//Program  utama untuk menjalankan fungsi
int main()
{//start
    Input();
    Output();
    cout << "Hasil Penjumlahan = " << Jumlah(5,6,9) << endl;

} //selesai
//Program selesai