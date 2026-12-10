#pragma once
#include <iostream>
#include <math.h>
using namespace std;

//Scrie o funcție care întoarce diferența dintre cifra maximă și cifra minimă a unui număr

//functie ce returneaza cifra maxima al unui numar

//functie ce returneaza cifra minima al unui numar

int cifraMax(int n) {
int uc,cmare=-1;
    while(n!=0) {
        uc=n%10;
        if(uc>cmare){
            cmare=uc;
        }
         n=n/10;
    }
    return cmare;
}

int cifraMin(int n) {
int uc,cmin=100;
    while(n!=0) {
        uc=n%10;
        if(uc<cmin){
            cmin=uc;
        }
         n=n/10;
    }
    return cmin;
}


int diferenta_max_min(int n) {
    int uc,cmare=-1,cmica=10;
    while(n!=0) {
        uc=n%10;
       
        if(uc>cmare){
            cmare=uc;
        }
        if(uc<cmica){
            cmica=uc;
        }

         n=n/10;
    }
    return cmare-cmica;
}

void solutie41() {
    cout<<"4738 -> "<<diferenta_max_min(4738)<<endl;
    cout<<"4038 -> "<<diferenta_max_min(4038)<<endl;
    cout<<"7 -> "<<diferenta_max_min(7)<<endl;
    cout<<"1111 -> "<<diferenta_max_min(1111)<<endl;
}

// Scrie o funcție care întoarce de câte ori apare cifra maximă în număr.

int aparitieCifraMax(int n) {
    if(n==0){
        return 1;
    }
    int aparitii=0;
    int cifMax=cifraMax(n);
    while(n!=0) {
        int uc=n%10;
        if(uc==cifMax){
            aparitii++;
        }
        n=n/10;
    }
    return aparitii;
}

void sol42() {
    cout<<"38738 -> "<<aparitieCifraMax(38738)<<endl;
    cout<<"4738 -> "<<aparitieCifraMax(4738)<<endl;
    cout<<"1111 -> "<<aparitieCifraMax(1111)<<endl;
    cout<<"0 -> "<<aparitieCifraMax(0)<<endl;
}