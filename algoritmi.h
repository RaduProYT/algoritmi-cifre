#ifndef ALGORITMI_H_INCLUDED
#define ALGORITMI_H_INCLUDED

#include <iostream>

using namespace std;

// 1234

// n=0   n>0   n/10    nr
//  nu   da    123     1
//  nu   da    12      2
//  nu   da    1       3
//  nu   da    0       4
//  da

int nrCifre(int n)
{
    if (n == 0)
    {
        return 1;
    }

    int nr = 0;
    while (n > 0)
    {
        nr++;
        n = n / 10;
    }

    return nr;
}
// suma  n
// n=1234
// n>0   suma   n
//  da    4    123
//  da    7    12
//  da    9    1
//  da    10   0
//  nu  

int sumaCifre(int n)
{
    int suma = 0;
    while (n > 0)
    {
        suma = suma + n % 10;
        n = n / 10;
    }

    return suma;
}

int produsCifre(int n)
{
    if (n == 0)
    {
        return 0;
    }

    int produs = 1;
    while (n > 0)
    {
        produs = produs * (n % 10);
        n = n / 10;
    }

    return produs;
}

int cifraMaxima(int n)
{
    int maxim = 0;
    while (n > 0)
    {
        int u = n % 10;
        if (u > maxim)
        {
            maxim = u;
        }
        n = n / 10;
    }

    return maxim;
}

int cifraMinima(int n)
{
    int minim = 9;
    if (n == 0)
    {
        return 0;
    }

    while (n > 0)
    {
        int u = n % 10;
        if (u < minim)
        {
            minim = u;
        }
        n = n / 10;
    }

    return minim;
}

int primaCifra(int n)
{
    while (n >= 10)
    {
        n = n / 10;
    }

    return n;
}

int oglindit(int n)
{
    //  n = 4738    n = 473    n = 47    n = 4    n = 0
    //  r = 8       r = 83     r = 837   r = 8374
    int r = 0;
    while (n > 0)
    {
        r = r * 10 + n % 10;
        n = n / 10;
    }

    return r;
}

bool estePalindrom(int n)
{
    return n == oglindit(n);
}

int contorAparitii(int n, int c)
{
    if (n == 0 && c == 0)
    {
        return 1;
    }

    int nr = 0;
    while (n > 0)
    {
        if (n % 10 == c)
        {
            nr++;
        }
        n = n / 10;
    }

    return nr;
}

bool areCifra(int n, int c)
{
    return contorAparitii(n, c) > 0;
}

void frecventaCifre(int n, int f[])
{
    for (int i = 0; i <= 9; i++)
    {
        f[i] = 0;
    }

    if (n == 0)
    {
        f[0] = 1;
    }

    while (n > 0)
    {
        f[n % 10]++;
        n = n / 10;
    }
}

int eliminaCifra(int n, int c)
{
    //  n = 50607, c = 0 :   7  ->  67  ->  567  (zerourile sar)
    int nou = 0;
    int p = 1;
    while (n > 0)
    {
        int u = n % 10;
        if (u != c)
        {
            nou = nou + u * p;
            p = p * 10;
        }
        n = n / 10;
    }

    return nou;
}

int inserareCifra(int n, int poz, int c)
{
    //  n = 48723, poz = 3, c = 9      p = 100
    //  stanga = 487    dreapta = 23   ->   (487 * 10 + 9) * 100 + 23 = 487923
    int p = 1;
    for (int i = 1; i < poz; i++)
    {
        p = p * 10;
    }

    int stanga = n / p;
    int dreapta = n % p;

    return (stanga * 10 + c) * p + dreapta;
}

int dublareCifra(int n, int c)
{
    int nou = 0;
    int p = 1;
    while (n > 0)
    {
        int u = n % 10;
        nou = nou + u * p;
        p = p * 10;
        if (u == c)
        {
            nou = nou + u * p;
            p = p * 10;
        }
        n = n / 10;
    }

    return nou;
}

int cifraControl(int n)
{
    while (n >= 10)
    {
        int suma = 0;
        while (n > 0)
        {
            suma = suma + n % 10;
            n = n / 10;
        }
        n = suma;
    }

    return n;
}

int cifrePare(int n)
{
    int nou = 0;
    int p = 1;
    while (n > 0)
    {
        int u = n % 10;
        if (u % 2 == 0)
        {
            nou = nou + u * p;
            p = p * 10;
        }
        n = n / 10;
    }

    return nou;
}

void exemple()
{
    int teste[] = { 4738, 7, 0, 50607, 1000 };
    int nt = 5;

    cout << "--- nrCifre ---" << endl;
    for (int i = 0; i < nt; i++)
    {
        cout << teste[i] << " are " << nrCifre(teste[i]) << " cifre" << endl;
    }

    cout << endl << "--- sumaCifre / produsCifre ---" << endl;
    for (int i = 0; i < nt; i++)
    {
        cout << teste[i] << " : suma " << sumaCifre(teste[i]) << " , produs " << produsCifre(teste[i]) << endl;
    }

    cout << endl << "--- cifraMaxima / cifraMinima ---" << endl;
    for (int i = 0; i < nt; i++)
    {
        cout << teste[i] << " : maxima " << cifraMaxima(teste[i]) << " , minima " << cifraMinima(teste[i]) << endl;
    }

    cout << endl << "--- primaCifra ---" << endl;
    for (int i = 0; i < nt; i++)
    {
        cout << teste[i] << " : prima cifra " << primaCifra(teste[i]) << endl;
    }

    cout << endl << "--- oglindit / estePalindrom ---" << endl;
    int p6[] = { 4738, 120, 1221, 7, 0 };
    for (int i = 0; i < 5; i++)
    {
        cout << p6[i] << " : oglindit " << oglindit(p6[i]);
        if (estePalindrom(p6[i]))
        {
            cout << " , palindrom";
        }
        cout << endl;
    }

    cout << endl << "--- contorAparitii / areCifra ---" << endl;
    cout << "12321, cifra 2 : " << contorAparitii(12321, 2) << " aparitii" << endl;
    cout << "12321, cifra 9 : " << contorAparitii(12321, 9) << " aparitii" << endl;
    cout << "50607, cifra 0 : " << contorAparitii(50607, 0) << " aparitii" << endl;
    cout << "0, cifra 0 : " << contorAparitii(0, 0) << " aparitii" << endl;
    if (areCifra(4738, 7))
    {
        cout << "4738 are cifra 7" << endl;
    }
    if (areCifra(4738, 5) == false)
    {
        cout << "4738 nu are cifra 5" << endl;
    }

    cout << endl << "--- frecventaCifre ---" << endl;
    int f[10];
    frecventaCifre(5254, f);
    cout << "5254 :" << endl;
    for (int i = 0; i <= 9; i++)
    {
        if (f[i] > 0)
        {
            cout << "cifra " << i << " apare de " << f[i] << " ori" << endl;
        }
    }
    frecventaCifre(0, f);
    cout << "0 : cifra 0 apare de " << f[0] << " ori" << endl;

    cout << endl << "--- eliminaCifra ---" << endl;
    cout << "50607 fara 0 : " << eliminaCifra(50607, 0) << endl;
    cout << "36363 fara 6 : " << eliminaCifra(36363, 6) << endl;
    cout << "4738 fara 5 : " << eliminaCifra(4738, 5) << endl;
    cout << "777 fara 7 : " << eliminaCifra(777, 7) << endl;

    cout << endl << "--- inserareCifra / dublareCifra ---" << endl;
    cout << "48723 , poz 3 , cifra 9 : " << inserareCifra(48723, 3, 9) << endl;
    cout << "48723 , poz 1 , cifra 9 : " << inserareCifra(48723, 1, 9) << endl;
    cout << "48723 , poz 6 , cifra 9 : " << inserareCifra(48723, 6, 9) << endl;
    cout << "3132 , dublez 3 : " << dublareCifra(3132, 3) << endl;
    cout << "1003 , dublez 0 : " << dublareCifra(1003, 0) << endl;

    cout << endl << "--- cifraControl ---" << endl;
    int p11[] = { 9875, 6, 99, 0, 38 };
    for (int i = 0; i < 5; i++)
    {
        cout << p11[i] << " : cifra de control " << cifraControl(p11[i]) << endl;
    }

    cout << endl << "--- cifrePare ---" << endl;
    for (int i = 0; i < nt; i++)
    {
        cout << teste[i] << " : doar cifrele pare " << cifrePare(teste[i]) << endl;
    }
    cout << "1357 : doar cifrele pare " << cifrePare(1357) << endl;
}

#endif // ALGORITMI_H_INCLUDED
