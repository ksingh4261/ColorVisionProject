#include <iostream>
#include <string>
#include <cctype>
#include "ColorPaletteChecker.h"

using namespace std;

int main()
{
    ColorPaletteChecker checker;

    checker.loadHistory("color_history.txt");

    int color1;
    int color2;
    string again;

    do
    {
        cout << "Color Palette Checker" << endl;
        cout << "1. Red" << endl;
        cout << "2. Green" << endl;
        cout << "3. Blue" << endl;
        cout << "4. Yellow" << endl;
        cout << "5. Orange" << endl;
        cout << "6. Purple" << endl;
        cout << "7. Brown" << endl;
        cout << "8. Gray" << endl;

        cout << "Choose your first color: ";
        cin >> color1;

        cout << "Choose your second color: ";
        cin >> color2;

        checker.setColors(color1, color2);

        string result = checker.compareColors();

        cout << result << endl;

        do
        {
            cout << "Would you like to check another pair? (yes/no): ";
            cin >> again;

            for (char& ch : again)
            {
                ch = static_cast<char>(
                    tolower(static_cast<unsigned char>(ch))
                );
            }

            if (again != "yes" && again != "no")
            {
                cout << "Invalid response. Please enter yes or no." << endl;
            }

        } while (again != "yes" && again != "no");

        cout << endl;

    } while (again == "yes");

    checker.displayHistory();

    if (checker.saveHistory("color_history.txt"))
    {
        cout << "Results were saved to color_history.txt" << endl;
    }
    else
    {
        cout << "Unable to save results to the file." << endl;
    }

    return 0;
}
