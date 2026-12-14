//
// Created by Phil on 19.11.26.
//

#include "reader.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int reader(void *variable, DataType type) {

    char eingabe[(1024)];

    printf("Eingabe: ");

    if (fgets(eingabe, sizeof(eingabe), stdin) == NULL) {
        clearerr(stdin);
        return -1;
    }

    char *endptr;

    switch (type) {

        case TYPE_INT: {
            long wert = strtol(eingabe, &endptr, 10);

            if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0'))
                return 0;

            if (wert < -2147483648L || wert > 2147483647L)
                return 0;

            *(int *)variable = (int)wert;
            break;
        }

        case TYPE_FLOAT: {
            float wert = strtof(eingabe, &endptr);

            if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0'))
                return 0;

            *(float *)variable = wert;
            break;
        }

        case TYPE_DOUBLE: {
            double wert = strtod(eingabe, &endptr);

            if (endptr == eingabe || (*endptr != '\n' && *endptr != '\0'))
                return 0;

            *(double *)variable = wert;
            break;
        }

        default:
            return 0;
    }

    return 1;
}

void read_valid(void *variable, DataType type) {
    int limit = 20;
    int read_status = 0;
    int counter = 0;

    do  {
        read_status = reader(variable, type);
        if (read_status == 0) {
            printf("Keine akzeptierte Eingabe.\n");
        }
        if (read_status == -1) {
            printf("\nEingabe beendet (EOF).\n");
            counter++;
        }
        if (counter >= limit) {
            printf("Keine akzeptierte Eingabe.\n");
            printf("Limit erreicht!\nBeende Programm...\n");
            exit(1);
        }
    }while (read_status != 1);
}