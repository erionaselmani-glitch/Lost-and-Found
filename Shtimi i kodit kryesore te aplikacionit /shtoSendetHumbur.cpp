#include "Sendet.h"

int shtoSendinEHumbur(string sendet[][NR_FUSHAVE], int numri) {

    cout << "\n--- REGJISTRIMI I SENDIT TE HUMBUR ---" << endl;

    if (numri >= MAX_SENDE) {
        cout << "Lista e sendeve te humbura eshte e plote!" << endl;
        return numri;
    }

    string pyetjet[NR_FUSHAVE] = {
        "Emri i sendit: ",
        "Ngjyra e sendit: ",
        "Ku e ke humbur? ",
        "Data e humbjes: ",
        "Emri dhe kontakti yt: "
    };

    for (int f = 0; f < NR_FUSHAVE; f++) {

        bool kerkohet = (f == EMRI || f == NGJYRA || f == KONTAKTI);

        do {
            cout << pyetjet[f];
            getline(cin, sendet[numri][f]);

            if (kerkohet && sendet[numri][f].length() == 0) {
                cout << "Kjo fushe nuk mund te jete bosh!" << endl;
            }

        } while (kerkohet && sendet[numri][f].length() == 0);
    }

    cout << "\nSendi u regjistrua me sukses!" << endl;

    return numri + 1;
}
