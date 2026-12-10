#include <iostream>
#include <fstream>
#include "ColorPaletteChecker.h"

using namespace std;

ColorPaletteChecker::ColorPaletteChecker()
{
    firstColor = 0;
    secondColor = 0;
}

void ColorPaletteChecker::setColors(int first, int second)
{
    firstColor = first;
    secondColor = second;
}

string ColorPaletteChecker::getColorName(int color) const
{
    switch (color)
    {
        case 1: return "Red";
        case 2: return "Green";
        case 3: return "Blue";
        case 4: return "Yellow";
        case 5: return "Orange";
        case 6: return "Purple";
        case 7: return "Brown";
        case 8: return "Gray";
        default: return "Invalid";
    }
}

bool ColorPaletteChecker::isColorblindRisk(int color1, int color2) const
{
    return
        (color1 == 1 && color2 == 2) ||
        (color1 == 2 && color2 == 1) ||
        (color1 == 2 && color2 == 7) ||
        (color1 == 7 && color2 == 2) ||
        (color1 == 1 && color2 == 7) ||
        (color1 == 7 && color2 == 1) ||
        (color1 == 2 && color2 == 5) ||
        (color1 == 5 && color2 == 2) ||
        (color1 == 3 && color2 == 6) ||
        (color1 == 6 && color2 == 3);
}

string ColorPaletteChecker::getRiskDescription(int color1, int color2) const
{
    if ((color1 == 1 && color2 == 2) ||
        (color1 == 2 && color2 == 1) ||
        (color1 == 2 && color2 == 5) ||
        (color1 == 5 && color2 == 2) ||
        (color1 == 1 && color2 == 7) ||
        (color1 == 7 && color2 == 1) ||
        (color1 == 2 && color2 == 7) ||
        (color1 == 7 && color2 == 2))
    {
        return "This combination may be difficult for people with red-green color vision deficiency.";
    }
    else if ((color1 == 3 && color2 == 6) ||
             (color1 == 6 && color2 == 3))
    {
        return "This combination may be difficult for some people with blue-yellow color vision deficiency, depending on the shades.";
    }

    return "This combination has no specific risk flagged by this program.";
}

void ColorPaletteChecker::addToHistory(const string& result)
{
    history.push_back(result);
}

string ColorPaletteChecker::compareColors()
{
    string first = getColorName(firstColor);
    string second = getColorName(secondColor);
    string result;

    if (first == "Invalid" || second == "Invalid")
    {
        result = "Invalid color choice.";
    }
    else if (firstColor == secondColor)
    {
        result = "You selected the same color twice.";
    }
    else if (isColorblindRisk(firstColor, secondColor))
    {
        result = first + " and " + second + ": " +
                 getRiskDescription(firstColor, secondColor) +
                 " Try using different shades or adding labels and patterns.";
    }
    else
    {
        result = first + " and " + second +
                 " may be easier to distinguish. "
                 "Labels and patterns can provide extra support.";
    }

    addToHistory(result);

    return result;
}

void ColorPaletteChecker::displayHistory() const
{
    cout << "Color Check History:" << endl;

    int number = 1;

    for (const string& entry : history)
    {
        cout << number << ". " << entry << endl;
        number++;
    }
}

bool ColorPaletteChecker::loadHistory(const string& filename)
{
    ifstream inputFile(filename);

    if (inputFile.is_open())
    {
        string entry;

        while (getline(inputFile, entry))
        {
            history.push_back(entry);
        }

        inputFile.close();
        return true;
    }

    return false;
}

bool ColorPaletteChecker::saveHistory(const string& filename) const
{
    ofstream outputFile(filename);

    if (outputFile.is_open())
    {
        for (const string& entry : history)
        {
            outputFile << entry << endl;
        }

        outputFile.close();
        return true;
    }

    return false;
}
