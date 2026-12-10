//Scrie o funcție care întoarce produsul cifrelor diferite de 0 ale unui număr. Dacă numărul nu are nicio cifră
//nenulă, întoarce 0

int produsCifre(int n) {
    int cif, suma;
    while(n!=0) {
        cif = n%10;
        n=n/10;
        if(cif%2==0) {
            return 0;
        }
        suma = cif*suma;
    }
}

void sol1() {
    produsCifre(405);
}