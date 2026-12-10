
#pragma once
#include <iostream>
#include <math.h>
using namespace std;
// Scrie o funcție care întoarce suma cifrelor pare ale unui număr.

int suma_cifre_pare(int numar){
    int suma = 0;
    while(numar!=0){
        int uc=numar%10;
        if(uc%2==0) {
            suma = suma+uc;
        }
        numar = numar/10;
    }
    return suma;

}

void sol1(){
    cout<<"4738 -> "<<suma_cifre_pare(4738)<<endl;
    cout<<"1357 -> "<<suma_cifre_pare(1357)<<endl;
    cout<<"2000 -> "<<suma_cifre_pare(2000)<<endl;
    cout<<"0 -> "<<suma_cifre_pare(0)<<endl;
}
//543210  
//467923 


// numar!=0  ultCfra poz%2!=0  suma  poz numar

//   da       3        fals     -    1   46792
//   da       2         da      2    2   4679
//   da       9        fals     2    3   467
//   da       7         da      9    4   46
//   da       6        fals     9    5   4
//   da       4         da      13   6   0
//   nu


int suma_pozitii_impare(int numar) {
    int suma = 0;
    int poz=1;
    while(numar!=0) {
        int ultcifra =numar%10;
        if(poz%2!=0){
                suma = suma+ultcifra;
        }
        poz++;
        numar=numar/10;;
    }
    return suma;
}

void sol2() {
    cout<<"48723 -> "<<suma_pozitii_impare(48723)<<endl;
    cout<<"55 -> "<<suma_pozitii_impare(55)<<endl;
    cout<<"7 -> "<<suma_pozitii_impare(7)<<endl;
    cout<<"0 -> "<<suma_pozitii_impare(0)<<endl;
}

// Scrie o funcție care primește o sumă s (cel mult 81) și întoarce cel mai mic număr ale cărui cifre au suma s

//functie ce returneaza suma cifrelor unui numar dat

int suma_cifre_numar(int numar) {
    int suma=0;
    while(numar!=0) {
        int ultcifra = numar%10;
        suma = ultcifra+suma;
        numar=numar/10;
    }
    return suma;
}

int numar_minim_cu_suma(int suma){
    if(suma==0){
        return 0;
    }
     int n=10;
     while(suma!=suma_cifre_numar(n)){
        n++;
     }
     return n;
}
void sol3() {
    cout<<"17 -> "<<numar_minim_cu_suma(17)<<endl;
    cout<<"5 -> "<<numar_minim_cu_suma(5)<<endl;
    cout<<"27 -> "<<numar_minim_cu_suma(27)<<endl;
    cout<<"0 -> "<<numar_minim_cu_suma(0)<<endl;
    cout<<"10 -> "<<numar_minim_cu_suma(10)<<endl;
}



int suma_cifre_intoarse(int s) {
    if(s<=81) {
        //
    }
    return 0;
}

