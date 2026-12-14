//
// Created by Phil on 19.11.26.
//

#ifndef PRAKTIKUM_3_READER_H
#define PRAKTIKUM_3_READER_H

typedef enum {
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_DOUBLE
} DataType;

int reader(void *variable, DataType type);

void read_valid(void *variable, DataType type);

#endif //PRAKTIKUM_3_READER_H
