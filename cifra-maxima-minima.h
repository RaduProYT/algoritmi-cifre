#pragma once
#include <iostream>
#include <math.h>
using namespace std;

//Scrie o funcție care întoarce diferența dintre cifra maximă și cifra minimă a unui număr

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