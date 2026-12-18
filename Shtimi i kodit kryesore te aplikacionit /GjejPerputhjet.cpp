#include "Sendet.h"

void GjejPerputhjet(
    string sendetHumbura[][NR_FUSHAVE],
    int numriHumbur,
    string sendetGjetura[][NR_FUSHAVE],
    int numriGjetur
) {
    cout << "\n===== SENDIMET E PERPUTHURA =====" << endl;

    bool uGjetPerputhje = false;

    for (int i = 0; i < numriHumbur; i++) {

        for (int j = 0; j < numriGjetur; j++) {

            if (sendetHumbura[i][EMRI] == sendetGjetura[j][EMRI] &&
                sendetHumbura[i][NGJYRA] == sendetGjetura[j][NGJYRA]) {

                uGjetPerputhje = true;

                cout << "\nPerputhje e mundshme u gjet!" << endl;

                cout << "Emri i sendit: "
                     << sendetHumbura[i][EMRI] << endl;

                cout << "Ngjyra: "
                     << sendetHumbura[i][NGJYRA] << endl;

                cout << "Lokacioni ku u humb: "
                     << sendetHumbura[i][LOKACIONI] << endl;

                cout << "Lokacioni ku u gjet: "
                     << sendetGjetura[j][LOKACIONI] << endl;

                cout << "Data e humbjes: "
                     << sendetHumbura[i][DATA] << endl;

                cout << "Data e gjetjes: "
                     << sendetGjetura[j][DATA] << endl;

                cout << "Kontakti i personit qe e humbi: "
                     << sendetHumbura[i][KONTAKTI] << endl;

                cout << "Kontakti i personit qe e gjeti: "
                     << sendetGjetura[j][KONTAKTI] << endl;

                cout << "-----------------------------" << endl;
            }
        }
    }

    if (!uGjetPerputhje) {
        cout << "Nuk u gjet asnje perputhje!" << endl;
    }
}

