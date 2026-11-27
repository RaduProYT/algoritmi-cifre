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

int suma_cifre(int n)
{
    int suma = 0;
    while (n != 0)
    {
        int cifra = n % 10;
        suma += cifra;
        n = n / 10;
    }
    return suma;
}

int contor_cifre(int n)
{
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

//
//
//

void solutie2()
{
   

    int ct1 = contor_cifre(4738);
    int ct2 = contor_cifre(7);

    int ct3 = contor_cifre(0);
    int ct4 = contor_cifre(100);

    cout<<"4738 -> "<<pow(10,ct1-1)<<endl;
}