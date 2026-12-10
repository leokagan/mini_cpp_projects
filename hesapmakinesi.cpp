#include <iostream>
using namespace std;

int main()
{
    float sayi1, sayi2;
    int islem;

    cout << "1. SAYIYI GIRINIZ: ";
    cin >> sayi1;

    cout << "2. SAYIYI GIRINIZ: ";
    cin >> sayi2;

    cout << "*------------------------------*" << endl;
    cout << "*------  İŞLEM  SEÇİNİZ  ------*" << endl;
    cout << "1. Toplama" << endl;
    cout << "2. Çıkartma" << endl;
    cout << "3. Çarpma" << endl;
    cout << "4. Bölme" << endl;
    cin >> islem;
    cout << "*-----------------------------*" << endl;

    switch (islem)
    {
    case 1:
        cout << sayi1 << " + " << sayi2 << " = " << sayi1 + sayi2 << endl;
        break;

    case 2:
        cout << sayi1 << " - " << sayi2 << " = " << sayi1 - sayi2 << endl;
        break;

    case 3:
        cout << sayi1 << " * " << sayi2 << " = " << sayi1 * sayi2 << endl;
        break;

    case 4:
        if (sayi2 == 0)
        {
            cout << "HATA: Bir sayı sıfıra bölünemez!" << endl;
        }
        else
        {
            cout << sayi1 << " / " << sayi2 << " = " << sayi1 / sayi2 << endl;
        }
        break;

    default:
        cout << " X - GEÇERSİZ İŞLEM - X " << endl;
        break;
    }
    cout << "*-----------------------------*" << endl;

    return 0;
}