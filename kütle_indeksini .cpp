#include <iostream>
using namespace std;

int main()
{
    float boy, kilo, kitle_index;

    cout << "*_____________________*" << endl;
    cout << "BOYUNUZU METRE CİNSİNDEN GİRİNİZ (Örn: 1.75): ";
    cin >> boy;

    cout << "*_____________________*" << endl;
    cout << "KİLONUZU GİRİNİZ (Örn: 70): ";
    cin >> kilo;

    kitle_index = kilo / (boy * boy);
    cout << "Vücut Kitle İndeksiniz: " << kitle_index << endl;

    if (kitle_index > 0 && kitle_index < 18.5) {
        cout << "ZAYIF" << endl;
    }
    else if (kitle_index >= 18.5 && kitle_index < 25.0) {
        cout << "Normal" << endl;
    }
    else if (kitle_index >= 25.0 && kitle_index < 30.0) {
        cout << "Fazla kilolu" << endl;
    }
    else if (kitle_index >= 30.0 && kitle_index < 35.0) {
        cout << "I. derece obez" << endl;
    }
    else if (kitle_index >= 35.0 && kitle_index < 40.0) {
        cout << "II. derece obez" << endl;
    }
    else if (kitle_index >= 40.0) {
        cout << "III. derece obez" << endl;
    }
    else {
        cout << "X YANLIŞ DEĞER X" << endl;
    }

    return 0;
}