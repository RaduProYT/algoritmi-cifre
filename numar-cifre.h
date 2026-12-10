#pragma once
#include <iostream>
#include <math.h>
using namespace std;

// functie ce

// 89765 => 35
//   s=0;
//    while()
//     n!=0  cifra suma  n
//      da    5     5    8976
//      da    6     11   897
//      da    7     18   89
//      da    9     27   8
//      da    8     35   0
//      nu
//  return 35



int contor_cifre(int n)
{
    if(n==0){
        return 1;
    }
    int ct = 0;
    while (n != 0)
    {
        int uc = n % 10;
        ct++;
        n = n / 10;
    }
    ct = ct;
    return ct;
}

// Scrie o funcție care primește două numere și întoarce pe cel cu mai multe cifre. La egalitate, îl întoarce pe primul.

int cele_mai_multe_cifre(int a, int b) {
    int ctCifreA=contor_cifre(a);
    int ctCifreB=contor_cifre(b);
    if(ctCifreA>=ctCifreB){
        return a;
    }
    return b;
}

void sol4() {
    cout<<"a = 4738, b = 52 -> "<<cele_mai_multe_cifre(4738, 52)<<endl;
    cout<<"a = 7, b = 12 -> "<<cele_mai_multe_cifre(7, 12)<<endl;
    cout<<"a = 0, b = 5 -> "<<cele_mai_multe_cifre(0, 5)<<endl;
    cout<<"a = 90, b = 31 -> "<<cele_mai_multe_cifre(90, 31)<<endl;

}

// Scrie o funcție care primește un număr și o poziție k, numărată de la stânga începând de la 1, și întoarce
 //cifra de pe poziția aia. Dacă numărul nu are atâtea cifre, întoarce -1.
 //    12345 
// n = 18796 , k = 2  -> 8
// 6 = 4   
int pozitie_cifra_de_la_stanga(int n, int k) {
    int ctCif = contor_cifre(n); //poz1
    int poz=ctCif;
    if(n==0&&k==1){
        return 0;

    }
    while(n!=0){
        int uc=n%10;
        if(poz==k){
            return uc;
        }
        poz--;
        n=n/10;
    }
    return -1;
}

void so5() {
    cout<<"n = 18796 , k = 2 -> "<<pozitie_cifra_de_la_stanga(18796, 2)<<endl;
    cout<<"n = 18796 , k = 5 -> "<<pozitie_cifra_de_la_stanga(18796, 5)<<endl;
    cout<<"n = 18796 , k = 6 -> "<<pozitie_cifra_de_la_stanga(18796, 6)<<endl;
    cout<<"n = 7 , k = 1 -> "<<pozitie_cifra_de_la_stanga(7, 1)<<endl;
    cout<<"n = 0 , k = 1 -> "<<pozitie_cifra_de_la_stanga(0, 1)<<endl;
}

//123456->123

//functie ce returneaza numarul de cifre

int nrCifre(int n) {
    int sumaCifre=0;
    while(n!=0) {
        sumaCifre++;
        n=n/10;
    }
    return sumaCifre;
}

//functie ce imi returneaza pozitia jumattatii unui numar
//543210             
//129543
//6543210
//7129543
// 7129543/10000=>712

// Scrie o funcție care păstrează doar prima jumătate a cifrelor numărului. Dacă numărul are un număr impar
// de cifre, //?cifra din mijloc rămâne în ea
//1234
//12
//12345
int primele_cifre(int n) {
    if(n==0) {
        return 0;
    }
    if(n/10==0){
        return n;
    }
      int numarCifre = nrCifre(n);
      int poz=numarCifre/2;
      n=n/pow(10,poz);
      return n;
}

void solutie15() {
    cout<<"123456 -> "<<primele_cifre(123456)<<endl;
    cout<<"12345 -> "<<primele_cifre(12345)<<endl;
    cout<<"10 -> "<<primele_cifre(10)<<endl;
    cout<<"7 -> "<<primele_cifre(7)<<endl;
    cout<<"0 -> "<<primele_cifre(0)<<endl;
}

//123456  ->  123
//12345   ->  123
//10      ->  1
//7       ->  7
//0       -> 0

//Scrie o funcție care primește un număr și o poziție k, numărată de la stânga începând de la 1, și întoarce
//cifra de pe poziția aia. Dacă numărul nu are atâtea cifre, întoarce -1.
//01234    43210  poz=0  poz=5 
//43267

//n=18796 k=2
// poz   poz<k   uc    poz==k    poz    n
//  5      da    6       nu       4    1879
//  4      da    9       nu       3    187
//  3      da    7       nu       2    18
//  2      da    8       da
//return 8      

int numar_de_la_stanga(int n, int k) {
    if(n==0){
        return 0;
    }
    int poz=nrCifre(n);
    if(poz<k) {
        return -1;
    }
    while(n!=0) {
        int uc=n%10;
        if(poz==k){
            return uc;
        }
        poz--;
        n=n/10;
    }
    return -1;
}

void sol13() {
    cout<<"n = 18796 , k = 2  -> "<<numar_de_la_stanga(18796, 2)<<endl;
    cout<<"n = 18796 , k = 5  -> "<<numar_de_la_stanga(18796, 5)<<endl;
    cout<<"n = 18796 , k = 6  -> "<<numar_de_la_stanga(18796, 6)<<endl;
    cout<<"n = 7 , k = 1  -> "<<numar_de_la_stanga(7, 1)<<endl;
    cout<<"n = 0 , k = 1  -> "<<numar_de_la_stanga(0, 1)<<endl;
}