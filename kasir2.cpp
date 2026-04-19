#include<iostream>
using namespace std;

int main() 
{
    int jum;
    cout << "Masukkan jum belanja: ";
    cin >> jum;
    string barang[jum];
    int harga[jum];
    int jum_b[jum];
    string nama_p;
    int sub_total[jum];
    int tot_bl = 0;
    float disk = 0;
    float tot_byr = 0;
    
    cout << "Masukkan Nama Pelanggan: ";
    cin >> nama_p;
    
    // Input barang
    for(int a = 0; a < jum; a++) 
    {
        cout << "Barang ke " << a + 1 << "\t: ";
        cin >> barang[a];
        cout << "Harga ke " << a + 1 << "\t: ";
        cin >> harga[a];
        cout << "Jumlah\t: ";
        cin >> jum_b[a];
    }
    
    // Interface output
    cout << "============Daftar Belanja FASTIKOM Mart============\n";
    cout << "---------------------------------------------------\n";
    cout << "Nama Pelanggan\t: " << nama_p << endl;
    cout << "====================================================\n";
    cout << "No\tNama Barang\tHarga\tJumlah\tSubtotal\n";
    cout << "====================================================\n";
    
    for(int a = 0; a < jum; a++) 
    {
        cout << a + 1 << "\t";
        cout << barang[a] << "\t\t";
        cout << harga[a] << "\t";
        cout << jum_b[a] << "\t";
        sub_total[a] = harga[a] * jum_b[a];
        cout << sub_total[a] << "\n";
        tot_bl = tot_bl + sub_total[a];
    }
    
    cout << "====================================================\n";
    
    // Menentukan diskon
    if(tot_bl >= 30000) 
    {
        disk = 0.1 * tot_bl;
    }
    else if(tot_bl >= 20000) 
    {
        disk = 0.05 * tot_bl;
    }
    else 
    {
        disk = 0;
    }
    
    // Menentukan total bayar
    tot_byr = tot_bl - disk;
    
    cout << "\nTotal Belanja\t: " << tot_bl << endl;
    cout << "Diskon\t\t: " << disk << endl;
    cout << "Total Bayar\t: " << tot_byr << endl;
}
