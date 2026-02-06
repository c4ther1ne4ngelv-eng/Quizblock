#include <iostream>
using namespace std;

int main() {
    int karet_alami = 3;
    float karet_sintetis = 1.5;
    int harga_karet_alami = 22000;
    int harga_karet_sintetis = 18000;
    int konversi_kuintal = 100;

    int B = 0;
    cout << "Masukkan jumlah pesanan ban: ";
    cin >> B;

    int kebutuhan_karet_alami_kg = B * karet_alami; 
    int kebutuhan_karet_sintetis_kg = B * karet_sintetis;

    float kebutuhan_karet_alami_kuintal = kebutuhan_karet_alami_kg / (float)konversi_kuintal;
    float kebutuhan_karet_sintetis_kuintal = kebutuhan_karet_sintetis_kg / (float)konversi_kuintal;  

    int biaya_karet_alami = kebutuhan_karet_alami_kg * harga_karet_alami;
    int biaya_karet_sintetis = kebutuhan_karet_sintetis_kg * harga_karet_sintetis;
    int total_modal = biaya_karet_alami + biaya_karet_sintetis;

    cout << "\n" << string(20, '=') << endl;
    cout << "HASIL PERHITUNGAN" << endl;
    cout << "\n" << string(20, '=') << endl;

    cout << "Kebutuhan karet alami (kg): " << kebutuhan_karet_alami_kg << endl;
    cout << "Kebutuhan karet sintetis (kg): " << kebutuhan_karet_sintetis_kg << endl;

    cout << "Kebutuhan karet alami (kuintal): " << kebutuhan_karet_alami_kuintal << endl;
    cout << "Kebutuhan karet sintetis (kuintal): " << kebutuhan_karet_sintetis_kuintal << endl;


    cout << "Biaya karet alami: Rp. " << biaya_karet_alami << endl;
    cout << "Biaya karet sintetis: Rp. " << biaya_karet_sintetis << endl;

    cout << "\n" << string(20, '=') << endl;
    cout << "Total modal: Rp. " << total_modal << endl;

}