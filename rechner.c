//
// Created by Phil on 19.11.26.
//

#include "rechner.h"

// berechnet die summe von zwei double und gibt das ergebnis zurück
double addiere(double a, double b) {    // nimmt zwei double an
    return a + b;                       // gibt die addition zurück
}

// berechnet die differenz von zwei double und gibt das ergebnis zurück
double subtrahiere(double a, double b) {    // nimmt zwei double an
    return a - b;                           // gibt die differenz zurück
}

// berechnet das produkt von zwei double und gibt das ergebnis zurück
double multipliziere(double a, double b) {  // nimmt zwei double an
    return a * b;                           // gibt das Produkt zurück
}

// berechnet den qoutienten von zwei doubles und gibt das ergebnis zurück, bei divison durch 0 gibt es eine fehler flag
double dividiere(double a, double b, int *fehler) { // *fehler=1 bei Division durch 0
                                                    // nimmt zwei double an und ein int pointer
    if (b == 0) {                                   // falls b gleich null ist
        *fehler = 1;                                // wird der inhalt auf den der fehler pointer zeigt auf 1 gesetzt
        return 0;                                   // es wird 0 zurückgegeben
    }
        *fehler = 0;
        return a / b;                               // sonst wird der Quotient zurückgegeben

}

// berechnet iterativ n! und gibt das ergebnis zurück
int fakultaet(int n) {              // nimmt ein int an
    int m = 1;                      // deklariere zusätzlich m und definiere m=1
    for (int i = 2; i <= n; i++) {  // iteriere i von 1 bis n
        m *= i;                     // jede iteration wird m mit i multipliziert entsprechend f(n) = n * f(n-1)
    }
    return m;                       // gebe m zurück
}
                                    // bei n=13 f(n)=1932053504 stimmt f(n) = n * f(n-1) nicht mehr
                                    // f(13)=1932053504
                                    // f(12)=479001600
                                    // bei n=13 f(n)/f(n-1)=4

// berechnet rekursiv n! und gibt das ergebnis zurück
int fakultaet_rekursiv(int n) {                 // nimmt ein int an
    if (n > 1) {                                // für n echt größer 1
        return  n*fakultaet_rekursiv(n-1);      // es wird rekursiv aufgerufen entsprechend zu f(i) = i * f(i-1) und entsprechend
    }                                           // die rückgabe übergeben
    return 1;                                   // für f(1) = f(0) wird 1 zurückgegeben
}                                               // achtung auch f(-1) etc sind hier gleich eins

// berechnet iterativ die n-te fibonacci zahl und gibt das ergebnis zurück
int fibonacci_iterativ(int n) {     // nimmt ein int an
    int m = 0;                      // deklariere zusätzlich m und definiere m=0=(f_0)
    int o = 1;                      // deklariere zusätzlich o und definiere o=1=(f_1)
    int temp = 0;                   // deklariere zusätzlich temp und definiere temp=1
    for (int i = 1; i <= n; i++) {  // iteriere i von 1 bis n
        temp = o;                   // setze temp = f(i-2)
        o = m;                      // setze o = f(i-1)
        m = temp + m;               // setze m = f(i) = f(i-2) + f(i-1)
    }
    return m;                       // gebe m also f(n) zurück
}

// berechnet rekursiv die n-te fibonacci zahl und gibt das ergebnis zurück
int fibonacci_rekursiv(int n) {                                     // nimmt ein int an
    if (n > 1) {                                                    // für n echt größer 1
        return fibonacci_rekursiv(n-1)+fibonacci_rekursiv(n-2);     // addiere f(n-1) mit f(n-2) rekursiver Aufruf
    }                                                               // und gebe zurück
    if (n == 1) {                                                   // f(1) = 1
        return 1;
    }
    return 0;                                                       // andernfalls gebe 0 zurück also f(0)=0
}                                                                   // achtung auch f(-1) etc sind hier gleich null