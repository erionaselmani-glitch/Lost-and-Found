
#ifndef SENDET_H
#define SENDET_H

#include <iostream>
#include <string>
using namespace std;

const int MAX_SENDE = 100;
const int NR_FUSHAVE = 5;

// Indekset e te dhenave
const int EMRI = 0;
const int NGJYRA = 1;
const int LOKACIONI = 2;
const int DATA = 3;
const int KONTAKTI = 4;

// Funksionet per regjistrim
int shtoSendinEHumbur(string sendet[][NR_FUSHAVE], int numri);

int shtoSendinEGjetur(string sendet[][NR_FUSHAVE], int numri);

// Funksioni per gjetjen e perputhjeve
void GjejPerputhjet(
    string sendetHumbura[][NR_FUSHAVE],
    int numriHumbur,
    string sendetGjetura[][NR_FUSHAVE],
    int numriGjetur
);

#endif
