
// Online IDE - Code Editor, Compiler, Interpreter

#include<iostream>
#include<string>
#include<algorithm> 

using namespace std;

int main()
{
    int pilihan;
    string bulan;
    int jam;

    do 
    {
        cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "             . . . K A I D O Z . . .\n";
        cout << "         Sang Peramal Karakter dan Zodiak\n";
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        cout << "1. Cek Zodiak dan Karakter Kamu\n";
        cout << "2. Catatan & Cara Penggunaannya\n";
        cout << "3. Keluar Program\n";
        cout << "-------------------------------------------------\n";
        cout << "Pilih menu (1/2/3)\t: ";
        cin >> pilihan;

        if (pilihan == 1)
        {
            cout << "=================================================\n";
            cout << "               KAIDOZ's PREDICTION                 \n";
            cout << "=================================================\n";
            cout << "Masukkan bulan lahirmu yaa...\t: ";
            cin >> bulan;
            
            transform(bulan.begin(), bulan.end(), bulan.begin(), ::tolower);

            cout << "Jam lahirnya juga dong! (0-23)\t: ";
            cin >> jam;

            cout << "-------------------------------------------------\n";
            cout << "Hasil Ramalan Peramal Kaidoz Dari:\n";
            cout << "Bulan Lahir\t\t: " << bulan << "\n";
            cout << "Jam Lahir\t\t: " << jam << ".00\n";
            cout << "-------------------------------------------------\n";

            if (bulan == "januari")
            { 
                cout << "Zodiak Kamu\t\t: Capricorn\n"; 
            }
            else if (bulan == "februari") 
            {
                cout << "Zodiak Kamu\t\t: Aquarius\n"; 
            }
            else if (bulan == "maret") 
            { 
                cout << "Zodiak Kamu\t\t: Pisces\n"; 
            }
            else if (bulan == "april")
            {
                cout << "Zodiak Kamu\t\t: Aries\n"; 
            }
            else if (bulan == "mei") 
            { 
                cout << "Zodiak Kamu\t\t: Taurus\n"; 
            }
            else if (bulan == "juni") 
            { 
                cout << "Zodiak Kamu\t\t: Gemini\n"; 
            }
            else if (bulan == "juli") 
            { 
                cout << "Zodiak Kamu\t\t: Cancer\n"; 
            }
            else if (bulan == "agustus") 
            { 
                cout << "Zodiak Kamu\t\t: Leo\n"; 
            }
            else if (bulan == "september") 
            { 
                cout << "Zodiak Kamu\t\t: Virgo\n"; 
            }
            else if (bulan == "oktober") 
            { 
                cout << "Zodiak Kamu\t\t: Libra\n"; 
            }
            else if (bulan == "november") 
            { 
                cout << "Zodiak Kamu\t\t: Scorpio\n"; 
            }
            else if (bulan == "desember") 
            { 
                cout << "Zodiak Kamu\t\t: Sagitarius\n"; 
            }
            else 
            { 
                cout << "Zodiak Kamu\t\t: Bulan tidak valid!\n"; 
            }
            
            

            if (jam >= 0 && jam <= 5)
            {
                cout << "Karakter Waktu\t\t: Kamu terlahir Ganteng/Cantik nih!\n";
            }
            else if (jam >= 6 && jam <= 11)
            {
                cout << "Karakter Waktu\t\t: Kamu terlahir untuk jadi Kaya!\n";
            }
            else if (jam >= 12 && jam <= 17)
            {
                cout << "Karakter Waktu\t\t: Kamu terlahir Keren!\n";
            }
            else if (jam >= 18 && jam <= 23)
            {
                cout << "Karakter Waktu\t\t: Kamu terlahir sangat Beruntung!\n";
            }
            else 
            {
                cout << "Karakter Waktu\t\t: Jamnya tidak valid (harus 0-23)!\n";
            }
            
            cout << "=================================================\n";
            }
            
            
        else if (pilihan == 2)
        {
            cout << "\n=================================================\n";
            cout << "            CATATAN & CARA PENGGUNAAN            \n";
            cout << "=================================================\n";
            cout << "CARA PENGGUNAAN:\n";
            cout << "1. Ketik nama bulan lahirmu. Bebas menggunakan huruf\n";
            cout << "   kapital atau kecil (kayak: Januari, JANUARI, atau\n";
            cout << "   januari). Nanti bakal otomatis mampu dibaca Kaidoz.\n";
            cout << "2. Masukkan jam lahir dalam format 24 jam (0-23).\n\n";
            
            cout << "KETERANGAN ZODIAK (1 Bulan = 1 Zodiak):\n";
            cout << "- Januari   : Capricorn    - Juli      : Cancer\n";
            cout << "- Februari  : Aquarius     - Agustus   : Leo\n";
            cout << "- Maret     : Pisces       - September : Virgo\n";
            cout << "- April     : Aries        - Oktober   : Libra\n";
            cout << "- Mei       : Taurus       - November  : Scorpio\n";
            cout << "- Juni      : Gemini       - Desember  : Sagitarius\n\n";

            cout << "[KETERANGAN JAM LAHIR]\n";
            cout << "- 00.00 - 05.00 : Ganteng / Cantik\n";
            cout << "- 06.00 - 11.00 : Kaya\n";
            cout << "- 12.00 - 17.00 : Keren\n";
            cout << "- 18.00 - 23.00 : Beruntung\n\n";

            cout << "[!CATATAN PENTING!]\n";
            cout << "Terkait penugasan tugas ini yang menyebutkan tentang\n";
            cout << "Primbon Jawa, saya memutuskan untuk tidak mengaplikasi-\n";
            cout << "kannya ke dalam program ini. Karena saya kurang me-\n";
            cout << "mahami cara perhitungan Primbon Jawa dan kurang tahu.\n";
            cout << "Daripada nanti terjadi kesalahan yang bisa berpotensi\n";
            cout << "menimbulkan kesalahpahaman, saya fokuskan saja algoritma\n";
            cout << "zodiak dan waktu lahir yang lebih pasti algoritmanya.\n";
            cout << "=================================================\n";
        }
        
        else if (pilihan == 3)
        {
            cout << "\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
            cout << "   Terima kasih Sudah Menggunakan Program Kaidoz! \n";
            cout << "            Semoga harimu menyenangkan :)         \n";
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
        }
        else
        {
            cout << "\n[!]: Pilihan tidak valid. Tolong pilihnya 1, 2, atau 3 aja yaa...\n";
        }
        

    } while (pilihan != 3);

    return 0;
}