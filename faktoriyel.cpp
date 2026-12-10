#include<iostream>
#include <vector>
using namespace std;

int main(){
    int n,faktoriyel,i;
    faktoriyel=1;

    cout<<"====== n! HESABI ======"<<endl;
    cout<<"BİR n SAYISI GİRİNİZ"<<endl;
    cin>>n;

    for (i=1; i<=n; i++){
        faktoriyel=faktoriyel*i;
    }
   cout<<"======================="<<endl;
    cout<< n << "!" << "="<<faktoriyel<<endl;
    
}