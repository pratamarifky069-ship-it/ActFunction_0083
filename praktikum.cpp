#include<iostream>
//Nama : M.Rifky Ikhsan Pratama
//NIM : 20250140083
using namespace std;
//Deklarasi Global
    float p,l;

//Implementasi Prosedur & Fungsi
void Input(){
    cout << "Masukkan Panjang : ";
    cin >> p;
    cout << "Masukkan Lebar : ";
    cin >> l;
}
//Fungsi untuk menghitung luas persegi
float LuasPersegi(){
    return p*l;
}

void Output (){
    cout << "Hasilnya = " << LuasPersegi();
}
//Program Utama
int main()
{//start
//Fungsi untuk menerima input panjang dan lebar
    Input();
    Output();
}//selesai