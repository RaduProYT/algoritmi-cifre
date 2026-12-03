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