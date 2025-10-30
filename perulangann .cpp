#include <iostream>
#include <string>

using namespace std;

int main() {
    string kata, teks_balik;

    cout << "Input: ";
    cin >> kata; 

    string teks_lower = kata;
    
    // Buat string terbalik
    teks_balik = teks_lower;
    reverse(teks_balik.begin(), teks_balik.end());

    // Periksa apakah sama
    if (teks_lower == teks_balik)
    {
        cout << '"' << kata << '"' << " is primer " << endl;
    }
    else {
        cout << '"' << kata << '"' << " is not primer " << endl;
    }

    return 0;
}
