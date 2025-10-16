#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    double celsius, reamur, fahrenheit; 

    // Tampilan awal
    cout << "Konversi Suhu" << endl;

    // input dari unsur 
    cout << "Input Celsius: ";
    cin >> celsius;

    // Perhitungan
    reamur = (4.0 / 5.0) * celsius;
    fahrenheit = (9.0 / 5.0) * celsius + 32;

    // Hasil konversi
    cout << "Konversi :" << endl;
    cout << reamur << char(248) << "R" << endl;
    cout << fahrenheit << char(248) << "F" << endl;

    
    system("pause"); 

    return 0;
}