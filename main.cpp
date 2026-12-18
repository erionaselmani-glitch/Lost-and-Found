#include "Sendet.h"
#include <limits>

// Listat per ruajtjen e sendeve
string sendetHumbura[MAX_SENDE][NR_FUSHAVE];
string sendetGjetura[MAX_SENDE][NR_FUSHAVE];

int numriHumbur = 0;
int numriGjetur = 0;

int main() {

    int zgjedhja;

    do {
        cout << "\n==================================" << endl;
        cout << " SISTEMI I SENDEVE TE HUMBURA DHE TE GJETURA" << endl;
        cout << "==================================" << endl;

        cout << "1. Regjistro send te humbur" << endl;
        cout << "2. Regjistro send te gjetur" << endl;
        cout << "3. Gjej perputhjet" << endl;
        cout << "4. Dil nga programi" << endl;

        cout << "\nZgjedhni nje opsion: ";

        if (!(cin >> zgjedhja)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ju lutem shkruani nje numer!" << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (zgjedhja) {

            case 1:
                numriHumbur = shtoSendinEHumbur(
                    sendetHumbura, numriHumbur
                );
                break;

            case 2:
                numriGjetur = shtoSendinEGjetur(
                    sendetGjetura, numriGjetur
                );
                break;

            case 3:
                GjejPerputhjet(
                    sendetHumbura,
                    numriHumbur,
                    sendetGjetura,
                    numriGjetur
                );
                break;

            case 4:
                cout << "\nProgrami u mbyll me sukses!" << endl;
                break;

            default:
                cout << "\nZgjedhje e pavlefshme! Provoni perseri." << endl;
        }

    } while (zgjedhja != 4);

    return 0;
}

