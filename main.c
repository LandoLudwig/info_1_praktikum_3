#include <stdio.h>
#include <stdlib.h>

#include "rechner.h"
#include "reader.h"

#include <time.h>

void surprise(void) {
    int f = 0;
    clock_t start, mid, end;
    do {printf("Überraschungsmenü:\n1) Vergleiche Fibonacci\n2) Fibonacci bis 15\n3) Fakultät testen\n4) zurück\n");
        read_valid(&f, TYPE_INT);
        switch (f) {
            case 1:

                start = clock();           // rekursiv ist O(2^n) iterativ ist O(n)
                fibonacci_rekursiv(60);  // berechnet jede vorherige zahl, der folge einmal neu für die jeweilige nachfolgende
                mid = clock();             // braucht 0.x Sekunden
                fibonacci_iterativ(60);  // berechnet jede zahl, der folge einmal für das endergebnis
                end = clock();             // braucht 0.00000x Sekunden also 100000-fach schneller

                printf("fibonacci_iterativ(40) braucht %3.6lf Sekunden.\n",
                       (double) (end - mid) / (double) CLOCKS_PER_SEC);
                printf("fibonacci_rekursiv(40) braucht %3.6lf Sekunden.\n",
                       (double) (mid - start) / (double) CLOCKS_PER_SEC);
                printf("fibonacci_iterativ(40) braucht %3.6lf Sekunden weniger.\n",
                       (double) (mid - start - end + mid) / (double) CLOCKS_PER_SEC);



                printf("fibonacci_iterativ(40) braucht %20ld Zyklen.\n",
                        (end - mid) );
                printf("fibonacci_rekursiv(40) braucht %20ld Zyklen.\n",
                        (mid - start) );
                printf("fibonacci_iterativ(40) braucht %20ld Zyklen weniger.\n",
                       (mid - start - end + mid) );

                return;
            case 2:
                for (int i = 0; i <= 15; i++) {
                    printf("n = %2d f_1(n) = %4d f_r(n) = %4d\n", i,fibonacci_iterativ(i), fibonacci_rekursiv(i));
                }
                return;
            case 3:
                for (int i = 1; i <= 15; i++) {
                    if (fakultaet(i-1) != fakultaet(i)/i) {
                        printf("bei n=%d f(n)=%d stimmt f(n) = n * f(n-1) nicht mehr\n", i, fakultaet(i));
                        printf("f(%d)=%d \n", i, fakultaet(i));
                        printf("f(%d)=%d \n", i-1, fakultaet(i-1));
                        printf("bei n=%d f(n)/f(n-1)=%d \n", i, fakultaet(i)/fakultaet(i-1));
                        return;
                    }
                }

                printf("Alle Fakultätstests erfolgreich!\n");
                return;
            case 4:
                return;
            default:
                printf("Keine akzeptierte Eingabe.\n");
        }
    }while (f != 4);
}

void submenue(int* d) {
    do {printf("Untermenü:\n1) Iterativ\n2) Rekursiv\n3) zurück\n");
        read_valid(d, TYPE_INT);
        if (*d == 1 || *d == 2 || *d == 3) {
            return;
        }
        printf("Keine akzeptierte Eingabe.\n");
    }while (*d != 3);
}

void read_ab(double* a, double* b) {
    printf("Bitte die erste Zahl eingeben:\n");
    read_valid(a, TYPE_DOUBLE);
    printf("Bitte die zweite Zahl eingeben:\n");
    read_valid(b, TYPE_DOUBLE);
}


void menue(void) {
    int c = 0;
    int e = 0;
    int d = 0;
    int n = 0;

    double r = 0;
    double a = 0;
    double b = 0;

    do {printf("Menü:\n1) Addieren\n2) Subtrahieren\n3) Multiplizieren\n"
               "4) Dividieren\n5) Fakultät\n6) Fibonaccizahlen\n7) Beenden\n");
        read_valid(&c, TYPE_INT);
        switch (c) {
            case 1:
                read_ab(&a, &b);
                printf("%lf + %lf = %lf\n",a,b,addiere(a, b));
                break;
            case 2:
                read_ab(&a, &b);
                printf("%lf - %lf = %lf\n",a,b,subtrahiere(a, b));
                break;
            case 3:
                read_ab(&a, &b);
                printf("%lf * %lf = %lf\n",a,b,multipliziere(a, b));
                break;
            case 4:
                read_ab(&a, &b);
                r = dividiere(a, b, &e);
                if (e == 1) {
                    printf("Fehler: Division durch 0\n");
                    break;
                }
                printf("%lf / %lf = %lf\n",a,b,r);
                break;
            case 5:
                submenue(&d);
                switch (d) {
                    case 1:
                        printf("Bitte Zahl eingeben:\n");
                        read_valid(&n, TYPE_INT);
                        printf("%d! = %d (iterativ)\n",n,fakultaet(n));
                        break;
                    case 2:
                        printf("Bitte Zahl eingeben:\n");
                        read_valid(&n, TYPE_INT);
                        printf("%d! = %d (rekursiv)\n",n,fakultaet_rekursiv(n));
                        break;
                    default:
                        break;
                }
                break;
            case 6:
                submenue(&d);
                switch (d) {
                    case 1:
                        printf("Bitte Zahl eingeben:\n");
                        read_valid(&n, TYPE_INT);
                        printf("f(%d) = %d (iterativ)\n",n,fibonacci_iterativ(n));
                        break;
                    case 2:
                        printf("Bitte Zahl eingeben:\n");
                        read_valid(&n, TYPE_INT);
                        printf("f(%d) = %d (rekursiv)\n",n,fibonacci_rekursiv(n));
                        break;
                    default:
                        break;
                }
                break;
            case 7:
                return;
            case 42:
                surprise();
                break;
            default:
                printf("Keine akzeptierte Eingabe.\n");
        }
    }while (c != 7);
}

int main(void) {
    menue();
    return 0;
}
