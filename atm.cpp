#include <iostream>
#include <limits>
using namespace std;
int main () {

    double bakiye=10000,miktar=0;
    int secim=0,sifre=0;

    cout<<"======================================"<<endl;
    cout<<"=====             ATM             ===="<<endl;
    cout<<"======================================"<<endl;
    cout<<""<<endl;
    cout<<"LÜTFEN ŞİFRENİZİ GİRİNİZ"<<endl;
    cout<<"ŞİFRE:"<<endl;
    cin>>sifre;

  while (sifre != 1234) {
      cout<<"---------------------------------------"<<endl;
      cout<<"X -- YANLIŞ ŞİFRE TEKRAR DENEYİNİZ -- X"<<endl;
      cout<<"ŞİFRE:"<<endl;
      cin>>sifre;
      cout<<"---------------------------------------"<<endl;
  }

    while(secim != 4 ) {
        cout<<"---------------------------------------"<<endl;
        cout<<"1. BAKİYE ÖĞREN"<<endl;
        cout<<"2. PARA YÜKLE   "<<endl;
        cout<<"3. PARA ÇEKME   "<<endl;
        cout<<"4. ÇIKIŞ YAP    "<<endl;
        cin>>secim;

        if (cin.fail()) {
            cin.clear(); // Hata bayrağını temizle
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Tampondaki hatalı girişi sil
            secim = 0; // Geçersiz işlem olarak default'a düşmesini sağla
        }

        cout<<"---------------------------------------"<<endl;
        switch (secim) {
            case 1: cout<<"BAKİYE:"<<bakiye<<endl;
                break;
            case 2: cout<<"YÜKLEMEK İSTEDİĞİNİZ BAKİYE:"<<endl;
                    cin>>miktar;
                    while(miktar <0) {
                         cout<<"GEÇERSİZ İFADE"<<endl;
                        cout<<"YÜKLEMEK İSTEDİĞİNİZ BAKİYE:"<<endl;
                        cin>>miktar;
                     }
                bakiye += miktar;
                cout<<"İŞLEM BAŞARILI OLDU"<<endl;
                break;
            case 3: cout<<"ÇEKMEK İSTEDİĞİNİZ BAKİYE MİKTARI:"<<endl;
                cin>>miktar;
                while (miktar<0) {
                    cout<<"GEÇERSİZ İFADE"<<endl;

                    cout<<"ÇEKMEK İSTEDİĞİNİZ BAKİYE MİKTARI:"<<endl;
                    cin>>miktar;
                }
                if (miktar <= bakiye) {
                    bakiye -= miktar;
                    cout<<"İŞLEM BAŞARILI OLDU"<<endl;
                }
                else {
                    cout<<"BAKİYE YETERSİZ"<<endl;
                }
                break;
            case 4:
                break;
                default: cout<<"GEÇERSİZ İŞLEM"<<endl;
        }

    }

    cout<<"------------ ÇIKIŞ YAPILDI ------------"<<endl;
    cout<<"---------------------------------------"<<endl;

    return 0;
}