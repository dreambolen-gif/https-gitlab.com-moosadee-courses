#include <iostream>
#include <string>
using namespace std;

int main(int argCount, char *args[])
{
    cout << "-- TRANSLATION PROGRAM -- " << endl;
    if (argCount < 2) {
        cout << "NOT ENOUGH ARGUMENTS! Expected: "
             << args[0] << " language" << endl;
        cout << "e = esperanto, s = spanish, m = mandarin, h = hindi" << endl;
        return 1;
    }

    char language = args[1][0];

    string english = "cat";
    string translated = "";
    string languageName = "";

    // TODO: Implement language check with a switch statement.
    switch (language) {                                             // SOLUTION
    case 'e':                                                       // SOLUTION
        translated = "kato";                                        // SOLUTION
        languageName = "Esperanto";                                 // SOLUTION
        break;                                                      // SOLUTION
                                                                    // SOLUTION
    case 's':                                                       // SOLUTION
        translated = "gato";                                        // SOLUTION
        languageName = "Spanish";                                   // SOLUTION
        break;                                                      // SOLUTION
                                                                    // SOLUTION
    case 'm':                                                       // SOLUTION
        translated = "mao";                                         // SOLUTION
        languageName = "Mandarin";                                  // SOLUTION
        break;                                                      // SOLUTION
                                                                    // SOLUTION
    case 'h':                                                       // SOLUTION
        translated = "billee";                                      // SOLUTION
        languageName = "Hindi";                                     // SOLUTION
        break;                                                      // SOLUTION
                                                                    // SOLUTION
    default:                                                        // SOLUTION
        translated = "?";                                           // SOLUTION
        languageName = "UNKNOWN";                                   // SOLUTION
    }                                                               // SOLUTION

    cout << "English: " << english << ", "
         << languageName << ": "
         << translated << endl;

    cout << endl;
    return 0;
}
